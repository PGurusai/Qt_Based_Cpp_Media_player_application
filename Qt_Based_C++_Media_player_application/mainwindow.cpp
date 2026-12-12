#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QDebug>
#include <QFileDialog>
#include <QUrl>

#include <QIntValidator>
#include <QTime>

#include <QMediaMetaData>
#include <QFileInfo>

#include <QImage>
#include <QPixmap>

#include <QStandardPaths>
#include <QDir>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    //setFixedSize(800,480);

    resize(800,480);

    player = new QMediaPlayer(this);
    audioOutput = new QAudioOutput(this);

    player->setAudioOutput(audioOutput);

    // Initially song duration is 0,0
    ui->song_duration->setRange(0,0);

    // Initially volume is set to 0
    audioOutput->setVolume(0.0);

    ui->volume->setRange(0,100);
    ui->volume->setValue(0);
    ui->volume_text->setText("0");
    ui->volume_edit->setText("0");
    ui->volume_edit->setValidator(new QIntValidator(0,100,this));

    // slider to volume_text and volume_edit
    connect(ui->volume,QSlider::valueChanged,this,[=](int value)
            {
        ui->volume_text->setText(QString::number(value));
        ui->volume_edit->setText(QString::number(value));

        audioOutput->setVolume(value/100.0);
    });

    // volume_edit to slider and volume_text
    connect(ui->volume_edit,QLineEdit::editingFinished,this,[=]()
            {
        int value = ui->volume_edit->text().toInt();

        // Keep value inside the range
        value = qBound(0,value,100);

        // update slider
        ui->volume->setValue(value);

        // update label
        //ui->volume_text->setText(Qstring::number(value));

    });

    // code for dur_2
    connect(player,QMediaPlayer::durationChanged,this,[=](qint64 duration)
            {
        ui->song_duration->setRange(0,duration);

        QTime totaltime(0,0);
        totaltime = totaltime.addMSecs(duration);

        ui->dur_2->setText(totaltime.toString("mm:ss"));
    });

    // code for dur_1

    connect(player,QMediaPlayer::positionChanged,this,[=](qint64 position)
            {
        ui->song_duration->setValue(position);

        QTime currentTime(0,0);
        currentTime = currentTime.addMSecs(position);

        ui->dur_1->setText(currentTime.toString("mm:ss"));
    });

    connect(player,&QMediaPlayer::mediaStatusChanged,this,[=](QMediaPlayer::MediaStatus status)
            {
        if(status == QMediaPlayer::LoadedMedia)
        {
            qDebug() << "Media Loaded";
            QString title = player->metaData().stringValue(QMediaMetaData::Title);
            QString album = player->metaData().stringValue(QMediaMetaData::AlbumTitle);
            QString artist = player->metaData().stringValue(QMediaMetaData::AlbumArtist);

            if(title.isEmpty())
            {
                // some files don`t have meta data for that files shows song name itself
                QFileInfo info(player->source().toLocalFile());
                title = info.baseName();
            }

            if(album.isEmpty())
                album = "unknown";

            if(artist.isEmpty())
                artist = "unknown";

            ui->songname->setText(title);
            ui->album->setText(album);
            ui->singer->setText(artist);

            QVariant imageData = player->metaData().value(QMediaMetaData::ThumbnailImage);
            if(imageData.isValid())
            {
                QImage image = imageData.value<QImage>();

                ui->picture->setPixmap(QPixmap::fromImage(image).scaled(
                    ui->picture->size(),
                    //Qt::IgnoreAspectRatio,
                    Qt::KeepAspectRatio,
                    Qt::SmoothTransformation));
            }
        }
    });

    // code for song slider

    connect(ui->song_duration,QSlider::sliderMoved,this,[=](int position)
            {
        player->setPosition(position);
    });

    // Button connections
    connect(ui->shuffle,QPushButton::clicked,this,&MainWindow::shuffle);
    connect(ui->previous,QPushButton::clicked,this,&MainWindow::previous);
    connect(ui->play,QPushButton::clicked,this,&MainWindow::play);
    connect(ui->next,QPushButton::clicked,this,&MainWindow::next);
    connect(ui->repeat,QPushButton::clicked,this,&MainWindow::repeat);
    connect(ui->select,QPushButton::clicked,this,&MainWindow::select);

    // code for button images
    ui->play->setIcon(QIcon(":/images/play.png"));
    ui->play->setText("");
    ui->play->setIconSize(QSize(24,24));
}


// Definitions
void MainWindow::shuffle()
{
    qDebug()<< "Shuffle Button";
}

void MainWindow::previous()
{
    qDebug() << "Previous Button";
}

void MainWindow::play()
{
    if(player->playbackState() == QMediaPlayer::PlayingState)
    {
        player->pause();
        qDebug()<<"Pause";
        //ui->play->setIcon(QIcon(":/images/play.png"));
        QIcon icon(":/images/play.png");

        qDebug() << "Icon is null :" << icon.isNull();

        ui->play->setIcon(icon);
    }else{
        player->play();
        qDebug()<<"Play";
        ui->play->setIcon(QIcon(":/images/pause.png"));
    }
}

void MainWindow::next()
{
    qDebug()<<"Next Button";
}

void MainWindow::repeat()
{
    qDebug()<<"Repeat Button";
}

void MainWindow::select()
{
    qDebug() <<"Select Button";

    // latest lines that gaves default folder for music
    QString musicfolder = QStandardPaths::writableLocation(QStandardPaths::MusicLocation);


    QString fileName =QFileDialog::getOpenFileName(this,"Select Music",musicfolder,"Audio Files (*.mp3 *.wav *.ogg)");
    if(fileName.isEmpty())
        return ;
    player->setSource(QUrl::fromLocalFile(fileName));
    //qDebug()<<fileName;

    player->play();
}



MainWindow::~MainWindow()
{
    delete ui;
}
