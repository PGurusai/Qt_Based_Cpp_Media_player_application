/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_5;
    QVBoxLayout *verticalLayout_4;
    QLabel *mediaplayer;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_3;
    QLabel *picture;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QLabel *album;
    QLabel *singer;
    QLabel *songname;
    QHBoxLayout *horizontalLayout_2;
    QLabel *dur_1;
    QSlider *song_duration;
    QLabel *dur_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *shuffle;
    QPushButton *previous;
    QPushButton *play;
    QPushButton *next;
    QPushButton *repeat;
    QVBoxLayout *verticalLayout_2;
    QPushButton *select;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_2;
    QSlider *volume;
    QLabel *volume_text;
    QSpacerItem *horizontalSpacer;
    QLineEdit *volume_edit;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout_5 = new QVBoxLayout(centralwidget);
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        mediaplayer = new QLabel(centralwidget);
        mediaplayer->setObjectName("mediaplayer");
        QFont font;
        font.setPointSize(18);
        font.setBold(true);
        mediaplayer->setFont(font);
        mediaplayer->setScaledContents(true);

        verticalLayout_4->addWidget(mediaplayer);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        picture = new QLabel(centralwidget);
        picture->setObjectName("picture");
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(true);
        picture->setFont(font1);
        picture->setScaledContents(true);

        verticalLayout_3->addWidget(picture);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        album = new QLabel(centralwidget);
        album->setObjectName("album");
        album->setFont(font1);

        horizontalLayout_3->addWidget(album);

        singer = new QLabel(centralwidget);
        singer->setObjectName("singer");
        singer->setFont(font1);

        horizontalLayout_3->addWidget(singer);


        verticalLayout->addLayout(horizontalLayout_3);

        songname = new QLabel(centralwidget);
        songname->setObjectName("songname");
        songname->setFont(font1);

        verticalLayout->addWidget(songname);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        dur_1 = new QLabel(centralwidget);
        dur_1->setObjectName("dur_1");

        horizontalLayout_2->addWidget(dur_1);

        song_duration = new QSlider(centralwidget);
        song_duration->setObjectName("song_duration");
        song_duration->setOrientation(Qt::Orientation::Horizontal);

        horizontalLayout_2->addWidget(song_duration);

        dur_2 = new QLabel(centralwidget);
        dur_2->setObjectName("dur_2");

        horizontalLayout_2->addWidget(dur_2);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        shuffle = new QPushButton(centralwidget);
        shuffle->setObjectName("shuffle");
        QFont font2;
        font2.setPointSize(10);
        font2.setBold(true);
        shuffle->setFont(font2);

        horizontalLayout->addWidget(shuffle);

        previous = new QPushButton(centralwidget);
        previous->setObjectName("previous");
        previous->setFont(font2);

        horizontalLayout->addWidget(previous);

        play = new QPushButton(centralwidget);
        play->setObjectName("play");
        play->setFont(font2);

        horizontalLayout->addWidget(play);

        next = new QPushButton(centralwidget);
        next->setObjectName("next");
        next->setFont(font2);

        horizontalLayout->addWidget(next);

        repeat = new QPushButton(centralwidget);
        repeat->setObjectName("repeat");
        repeat->setFont(font2);

        horizontalLayout->addWidget(repeat);


        verticalLayout->addLayout(horizontalLayout);


        verticalLayout_3->addLayout(verticalLayout);


        horizontalLayout_5->addLayout(verticalLayout_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        select = new QPushButton(centralwidget);
        select->setObjectName("select");
        select->setMaximumSize(QSize(50000, 30000));
        select->setFont(font1);

        verticalLayout_2->addWidget(select);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        volume = new QSlider(centralwidget);
        volume->setObjectName("volume");
        volume->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        volume->setOrientation(Qt::Orientation::Vertical);

        horizontalLayout_4->addWidget(volume);

        volume_text = new QLabel(centralwidget);
        volume_text->setObjectName("volume_text");
        volume_text->setFont(font2);

        horizontalLayout_4->addWidget(volume_text);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(horizontalLayout_4);

        volume_edit = new QLineEdit(centralwidget);
        volume_edit->setObjectName("volume_edit");
        volume_edit->setFont(font2);
        volume_edit->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_2->addWidget(volume_edit);


        horizontalLayout_5->addLayout(verticalLayout_2);


        verticalLayout_4->addLayout(horizontalLayout_5);


        verticalLayout_5->addLayout(verticalLayout_4);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        mediaplayer->setText(QCoreApplication::translate("MainWindow", "MEDIA PLAYER", nullptr));
        picture->setText(QCoreApplication::translate("MainWindow", "Picture", nullptr));
        album->setText(QCoreApplication::translate("MainWindow", "Album:", nullptr));
        singer->setText(QCoreApplication::translate("MainWindow", "Singer:", nullptr));
        songname->setText(QCoreApplication::translate("MainWindow", "Song name:", nullptr));
        dur_1->setText(QCoreApplication::translate("MainWindow", "00:00", nullptr));
        dur_2->setText(QCoreApplication::translate("MainWindow", "00:30", nullptr));
        shuffle->setText(QCoreApplication::translate("MainWindow", "\360\237\224\200", nullptr));
        previous->setText(QCoreApplication::translate("MainWindow", "\342\217\256", nullptr));
        play->setText(QCoreApplication::translate("MainWindow", "\342\217\257\357\270\217", nullptr));
        next->setText(QCoreApplication::translate("MainWindow", "\342\217\255", nullptr));
        repeat->setText(QCoreApplication::translate("MainWindow", "\360\237\224\204", nullptr));
        select->setText(QCoreApplication::translate("MainWindow", "Select Music", nullptr));
        volume_text->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        volume_edit->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
