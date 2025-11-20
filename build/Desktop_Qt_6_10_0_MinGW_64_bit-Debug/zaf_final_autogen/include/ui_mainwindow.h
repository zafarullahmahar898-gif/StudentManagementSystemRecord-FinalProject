/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QPushButton *pushButtonAdd;
    QPushButton *pushButtonDelete;
    QPushButton *pushButtonUpdate;
    QPushButton *pushButtonNext;
    QLineEdit *lineEditName;
    QLineEdit *lineEditFather;
    QLineEdit *lineEditCaste;
    QLineEdit *lineEditRoll;
    QLineEdit *lineEditDistrict;
    QLineEdit *lineEditGPA;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        MainWindow->setStyleSheet(QString::fromUtf8("font: 14pt \"Algerian\";\n"
"background-color: rgb(255, 255, 127);"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(80, 70, 61, 16));
        label->setStyleSheet(QString::fromUtf8("font: 14pt \"Algerian\";"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(80, 90, 131, 16));
        label_2->setStyleSheet(QString::fromUtf8("font: 14pt \"Algerian\";"));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(80, 110, 61, 16));
        label_3->setStyleSheet(QString::fromUtf8("font: 14pt \"Algerian\";"));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(80, 130, 91, 16));
        label_4->setStyleSheet(QString::fromUtf8("font: 14pt \"Algerian\";"));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(80, 150, 91, 16));
        label_5->setStyleSheet(QString::fromUtf8("font: 14pt \"Algerian\";"));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(80, 170, 51, 16));
        label_6->setStyleSheet(QString::fromUtf8("font: 700 14pt \"Californian FB\";\n"
"font: 14pt \"Algerian\";"));
        pushButtonAdd = new QPushButton(centralwidget);
        pushButtonAdd->setObjectName("pushButtonAdd");
        pushButtonAdd->setGeometry(QRect(90, 220, 71, 31));
        pushButtonAdd->setStyleSheet(QString::fromUtf8("font: 16pt \"Algerian\";"));
        pushButtonDelete = new QPushButton(centralwidget);
        pushButtonDelete->setObjectName("pushButtonDelete");
        pushButtonDelete->setGeometry(QRect(210, 220, 91, 31));
        pushButtonDelete->setStyleSheet(QString::fromUtf8("font: 16pt \"Algerian\";"));
        pushButtonUpdate = new QPushButton(centralwidget);
        pushButtonUpdate->setObjectName("pushButtonUpdate");
        pushButtonUpdate->setGeometry(QRect(370, 220, 101, 31));
        pushButtonUpdate->setStyleSheet(QString::fromUtf8("font: 16pt \"Algerian\";"));
        pushButtonNext = new QPushButton(centralwidget);
        pushButtonNext->setObjectName("pushButtonNext");
        pushButtonNext->setGeometry(QRect(430, 70, 91, 31));
        pushButtonNext->setStyleSheet(QString::fromUtf8("font: 16pt \"Algerian\";\n"
"background-color: rgb(255, 255, 127);"));
        lineEditName = new QLineEdit(centralwidget);
        lineEditName->setObjectName("lineEditName");
        lineEditName->setGeometry(QRect(240, 70, 121, 16));
        lineEditName->setStyleSheet(QString::fromUtf8("font: 08pt \"Algerian\";"));
        lineEditFather = new QLineEdit(centralwidget);
        lineEditFather->setObjectName("lineEditFather");
        lineEditFather->setGeometry(QRect(240, 90, 121, 16));
        lineEditFather->setStyleSheet(QString::fromUtf8("font: 08pt \"Algerian\";"));
        lineEditCaste = new QLineEdit(centralwidget);
        lineEditCaste->setObjectName("lineEditCaste");
        lineEditCaste->setGeometry(QRect(240, 110, 121, 16));
        lineEditCaste->setStyleSheet(QString::fromUtf8("font: 08pt \"Algerian\";"));
        lineEditRoll = new QLineEdit(centralwidget);
        lineEditRoll->setObjectName("lineEditRoll");
        lineEditRoll->setGeometry(QRect(240, 130, 121, 16));
        lineEditRoll->setStyleSheet(QString::fromUtf8("font: 08pt \"Algerian\";"));
        lineEditDistrict = new QLineEdit(centralwidget);
        lineEditDistrict->setObjectName("lineEditDistrict");
        lineEditDistrict->setGeometry(QRect(240, 150, 121, 16));
        lineEditDistrict->setStyleSheet(QString::fromUtf8("font: 08pt \"Algerian\";"));
        lineEditGPA = new QLineEdit(centralwidget);
        lineEditGPA->setObjectName("lineEditGPA");
        lineEditGPA->setGeometry(QRect(240, 170, 121, 16));
        lineEditGPA->setStyleSheet(QString::fromUtf8("font: 08pt \"Algerian\";"));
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
        label->setText(QCoreApplication::translate("MainWindow", "NAME", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "FATHER NAME", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "CASTE", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "ROLL NO", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "DISTRICT", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "GPA", nullptr));
        pushButtonAdd->setText(QCoreApplication::translate("MainWindow", "ADD", nullptr));
        pushButtonDelete->setText(QCoreApplication::translate("MainWindow", "DELETE", nullptr));
        pushButtonUpdate->setText(QCoreApplication::translate("MainWindow", "UPDATE", nullptr));
        pushButtonNext->setText(QCoreApplication::translate("MainWindow", "NEXT", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
