// 功能：功能未能确认；可见对 QFont::QFont、QString::QString 的调用。
// 名称：DrawStatePixmap
// 地址：0x1717a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::DrawStatePixmap(QString, int, QPainter*) */

void __thiscall
MenuPicInfo::DrawStatePixmap(MenuPicInfo *this,QString *param_2,int param_3,QFont *param_4)

{
  int iVar1;
  QTextOption *this_00;
  QString *pQVar2;
  undefined4 uVar3;
  QString *pQVar4;
  QString aQStack_68 [4];
  undefined4 *local_64;
  QFont aQStack_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_40 [7];

  pQVar4 = (QString *)local_40;
  QFont::QFont(aQStack_60);
  QString::QString(pQVar4,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_60);
  QString::~QString(pQVar4);
  QPainter::save();
  iVar1 = QString::operator==(param_2,&DAT_0019b9fd);
  if (iVar1 != 0) {
    QFont::setPixelSize((int)aQStack_60);
    QPainter::setFont(param_4);
    QColor::QColor((QColor *)pQVar4,3);
    QPen::QPen((QPen *)&local_58,(QColor *)pQVar4);
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_58);
    QString::QString((QString *)&local_58,&DAT_001a70ac);
    QPixmap::QPixmap((QPixmap *)pQVar4,(QPen *)&local_58,0);
    QPainter::drawPixmap((int)param_4,0x270,(QPixmap *)0x98);
    QPixmap::~QPixmap((QPixmap *)pQVar4);
    QString::~QString((QString *)&local_58);
    this_00 = (QTextOption *)&local_64;
    if (param_3 < 1) {
      iVar1 = PropertyDelegate::GetBlackLight();
      iVar1 = BlackLight_LightLevel(iVar1);
      if (iVar1 - 1U < 5) {
        QString::QString((QString *)this_00,&DAT_001a70cd);
        QString::arg((QPen *)&local_58,this_00,iVar1,iVar1 >> 0x1f,0,10,0x20);
        QPixmap::QPixmap((QPixmap *)pQVar4,(QPen *)&local_58,0);
        QPainter::drawPixmap((int)param_4,0x270,(QPixmap *)0x98);
        QPixmap::~QPixmap((QPixmap *)pQVar4);
        QString::~QString((QString *)&local_58);
        QString::~QString((QString *)this_00);
      }
      local_58 = 0x443a0000;
      local_54 = 0x43970000;
      local_50 = 0x42f00000;
      local_4c = 0x42700000;
      QString::QString((QString *)this_00,&DAT_001a6e02);
      QTextOption::QTextOption((QTextOption *)pQVar4,0x84);
      QPainter::drawText((QRectF *)param_4,(QString *)&local_58,this_00);
      QTextOption::~QTextOption((QTextOption *)pQVar4);
    }
    else {
      QString::QString((QString *)this_00,&DAT_001a70cd);
      QString::arg((QPen *)&local_58,this_00,param_3,param_3 >> 0x1f,0,10,0x20);
      QPixmap::QPixmap((QPixmap *)pQVar4,(QPen *)&local_58,0);
      QPainter::drawPixmap((int)param_4,0x270,(QPixmap *)0x98);
      QPixmap::~QPixmap((QPixmap *)pQVar4);
      QString::~QString((QString *)&local_58);
      QString::~QString((QString *)this_00);
      local_58 = 0x443a0000;
      local_54 = 0x43970000;
      local_50 = 0x42f00000;
      local_4c = 0x42700000;
      QString::QString(aQStack_68,"%1");
      QString::arg(this_00,aQStack_68,param_3,param_3 >> 0x1f,0,10,0x20);
      QTextOption::QTextOption((QTextOption *)pQVar4,0x84);
      QPainter::drawText((QRectF *)param_4,(QString *)&local_58,this_00);
      QTextOption::~QTextOption((QTextOption *)pQVar4);
      QString::~QString((QString *)this_00);
      this_00 = (QTextOption *)aQStack_68;
    }
    goto LAB_0017191c;
  }
  iVar1 = QString::operator==(param_2,&DAT_0019ede2);
  if (iVar1 == 0) {
    iVar1 = QString::operator==(param_2,"ABS");
    if (iVar1 != 0) {
      if (param_3 == 1) {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a7118);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0x22c,(QPixmap *)0x98);
      }
      else {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a7123);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0x22c,(QPixmap *)0x98);
      }
      goto LAB_00171b84;
    }
    iVar1 = QString::operator==(param_2,"eTCS");
    if (iVar1 != 0) {
      if (param_3 == 1) {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a712e);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0x22c,(QPixmap *)0x98);
      }
      else {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a7138);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0x22c,(QPixmap *)0x98);
      }
      goto LAB_00171b84;
    }
    iVar1 = QString::operator==(param_2,&DAT_0019edf8);
    if (iVar1 == 0) {
      iVar1 = QString::operator==(param_2,&DAT_0019ee25);
      if (iVar1 != 0) {
        if (param_3 == 3) {
          QString::QString((QString *)&local_58,":/res/");
          pQVar2 = (QString *)QString::append((QString *)&local_58);
          pQVar2 = (QString *)QString::append(pQVar2);
          uVar3 = QString::append(pQVar2,&DAT_001a718a);
          QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
          QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
        }
        else if (param_3 == 2) {
          QString::QString((QString *)&local_58,":/res/");
          pQVar2 = (QString *)QString::append((QString *)&local_58);
          pQVar2 = (QString *)QString::append(pQVar2);
          uVar3 = QString::append(pQVar2,&DAT_001a71aa);
          QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
          QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
        }
        else if (param_3 == 1) {
          QString::QString((QString *)&local_58,":/res/");
          pQVar2 = (QString *)QString::append((QString *)&local_58);
          pQVar2 = (QString *)QString::append(pQVar2);
          uVar3 = QString::append(pQVar2,&DAT_001a71ca);
          QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
          QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
        }
        else {
          QString::QString((QString *)&local_58,":/res/");
          pQVar2 = (QString *)QString::append((QString *)&local_58);
          pQVar2 = (QString *)QString::append(pQVar2);
          uVar3 = QString::append(pQVar2,&DAT_001a71ea);
          QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
          QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
        }
        goto LAB_00171e22;
      }
      iVar1 = QString::operator==(param_2,&DAT_0019ee05);
      if (iVar1 == 0) {
        iVar1 = QString::operator==(param_2,&DAT_0019ee69);
        if (iVar1 == 0) {
          iVar1 = QString::operator==(param_2,&DAT_0019ee5c);
          if (iVar1 == 0) {
            iVar1 = QString::operator==(param_2,&DAT_0019ee12);
            if (iVar1 == 0) {
              iVar1 = QString::operator==(param_2,&DAT_0019f09e);
              if (iVar1 != 0) {
                if (param_3 == 1) {
                  QString::QString((QString *)&local_58,":/res/");
                  pQVar2 = (QString *)QString::append((QString *)&local_58);
                  pQVar2 = (QString *)QString::append(pQVar2);
                  uVar3 = QString::append(pQVar2,&DAT_001a734c);
                  QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
                  QPainter::drawPixmap((int)param_4,0x1f7,(QPixmap *)0x5c);
                }
                else {
                  QString::QString((QString *)&local_58,":/res/");
                  pQVar2 = (QString *)QString::append((QString *)&local_58);
                  pQVar2 = (QString *)QString::append(pQVar2);
                  uVar3 = QString::append(pQVar2,&DAT_001a7366);
                  QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
                  QPainter::drawPixmap((int)param_4,0x1f7,(QPixmap *)0x5c);
                }
                goto LAB_00171b84;
              }
              iVar1 = QString::operator==(param_2,&DAT_0019ee3b);
              if (iVar1 == 0) {
                iVar1 = QString::operator==(param_2,&DAT_0018db24);
                if (iVar1 == 0) {
                  iVar1 = QString::operator==(param_2,&DAT_0019f41c);
                  if (iVar1 == 0) {
                    iVar1 = QString::operator==(param_2,&DAT_0019f429);
                    if (iVar1 == 0) {
                      iVar1 = QString::operator==(param_2,"BSD");
                      if (iVar1 == 0) {
                        iVar1 = QString::operator==(param_2,"RCW");
                        if (iVar1 == 0) {
                          iVar1 = QString::operator==(param_2,"FCW");
                          if (iVar1 == 0) {
                            iVar1 = QString::operator==(param_2,&DAT_0019f9c5);
                            if (iVar1 == 0) {
                              iVar1 = QString::operator==(param_2,&DAT_0019f9d2);
                              if (iVar1 == 0) {
                                iVar1 = QString::operator==(param_2,&DAT_0019f9df);
                                if (iVar1 == 0) {
                                  iVar1 = QString::operator==(param_2,&DAT_0019d792);
                                  if (iVar1 == 0) {
                                    iVar1 = QString::operator==(param_2,&DAT_0019ccfd);
                                    if (iVar1 != 0) {
                                      QPixmap::QPixmap((QPixmap *)&local_58);
                                      QString::QString((QString *)local_40,":/res/");
                                      pQVar4 = (QString *)QString::append((QString *)local_40);
                                      pQVar4 = (QString *)QString::append(pQVar4);
                                      uVar3 = QString::append(pQVar4,&DAT_001a7538);
                                      QPixmap::load((QPixmap *)&local_58,uVar3,0);
                                      QString::~QString((QString *)local_40);
                                      iVar1 = ConfigWord::GetInstance();
                                      if (((int)((uint)*(byte *)(iVar1 + 0x18) << 0x1a) < 0) ||
                                         (((iVar1 = ConfigWord::GetInstance(),
                                           (int)((uint)*(byte *)(iVar1 + 0x18) << 0x1b) < 0 &&
                                           (this[0x25] != (MenuPicInfo)0x0)) ||
                                          (iVar1 = QPixmap::isNull(), iVar1 != 0)))) {
                                        if (this[0x24] == (MenuPicInfo)0x0) {
                                          QString::QString((QString *)&local_64,":/res/");
                                          pQVar4 = (QString *)QString::append((QString *)&local_64);
                                          pQVar4 = (QString *)QString::append(pQVar4);
                                          uVar3 = QString::append(pQVar4,&DAT_001a7579);
                                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                          QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x78);
                                        }
                                        else {
                                          QString::QString((QString *)&local_64,":/res/");
                                          pQVar4 = (QString *)QString::append((QString *)&local_64);
                                          pQVar4 = (QString *)QString::append(pQVar4);
                                          uVar3 = QString::append(pQVar4,&DAT_001a755c);
                                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                          QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x78);
                                        }
                                        QPixmap::~QPixmap((QPixmap *)local_40);
                                        goto LAB_0017222c;
                                      }
                                      QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x78);
                                      goto LAB_00172230;
                                    }
                                    iVar1 = QString::operator==(param_2,&DAT_0019ee9b);
                                    if (iVar1 != 0) {
                                      DrawAmbientLightPixmap(this,0,(QPainter *)param_4);
                                      goto LAB_001720fc;
                                    }
                                    iVar1 = QString::operator==(param_2,&DAT_0019fb71);
                                    if (iVar1 == 0) {
                                      iVar1 = QString::operator==(param_2,&DAT_0019fb0f);
                                      if (iVar1 == 0) {
                                        iVar1 = QString::operator==(param_2,&DAT_0019fb1c);
                                        if (iVar1 == 0) {
                                          iVar1 = QString::operator==(param_2,&DAT_0019fb48);
                                          if (iVar1 == 0) {
                                            iVar1 = QString::operator==(param_2,&DAT_0019ee48);
                                            if (iVar1 == 0) {
                                              iVar1 = QString::operator==(param_2,&DAT_0019f082);
                                              if (iVar1 == 0) {
                                                iVar1 = QString::operator==(param_2,&DAT_0019f075);
                                                if (iVar1 == 0) {
                                                  iVar1 = QString::operator==(param_2,&DAT_0019f05f)
                                                  ;
                                                  if (iVar1 == 0) goto LAB_001720fc;
                                                  QString::QString((QString *)&local_58,":/res/");
                                                  pQVar4 = (QString *)
                                                           QString::append((QString *)&local_58);
                                                  pQVar4 = (QString *)QString::append(pQVar4);
                                                  uVar3 = QString::append(pQVar4,&DAT_001a7773);
                                                  QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                                  QPainter::drawPixmap
                                                            ((int)param_4,0x204,(QPixmap *)0x5a);
                                                }
                                                else if (param_3 == 1) {
                                                  QString::QString((QString *)&local_58,":/res/");
                                                  pQVar4 = (QString *)
                                                           QString::append((QString *)&local_58);
                                                  pQVar4 = (QString *)QString::append(pQVar4);
                                                  uVar3 = QString::append(pQVar4,&DAT_001a7734);
                                                  QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                                  QPainter::drawPixmap
                                                            ((int)param_4,0x21c,(QPixmap *)0x3a);
                                                }
                                                else {
                                                  QString::QString((QString *)&local_58,":/res/");
                                                  pQVar4 = (QString *)
                                                           QString::append((QString *)&local_58);
                                                  pQVar4 = (QString *)QString::append(pQVar4);
                                                  uVar3 = QString::append(pQVar4,&DAT_001a7755);
                                                  QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                                  QPainter::drawPixmap
                                                            ((int)param_4,0x21c,(QPixmap *)0x3a);
                                                }
                                              }
                                              else if (param_3 == 2) {
                                                QString::QString((QString *)&local_58,":/res/");
                                                pQVar4 = (QString *)
                                                         QString::append((QString *)&local_58);
                                                pQVar4 = (QString *)QString::append(pQVar4);
                                                uVar3 = QString::append(pQVar4,&DAT_001a76f8);
                                                QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                                QPainter::drawPixmap
                                                          ((int)param_4,0x21a,(QPixmap *)0x38);
                                              }
                                              else if (param_3 == 3) {
                                                QString::QString((QString *)&local_58,":/res/");
                                                pQVar4 = (QString *)
                                                         QString::append((QString *)&local_58);
                                                pQVar4 = (QString *)QString::append(pQVar4);
                                                uVar3 = QString::append(pQVar4,&DAT_001a770c);
                                                QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                                QPainter::drawPixmap
                                                          ((int)param_4,0x21a,(QPixmap *)0x38);
                                              }
                                              else {
                                                QString::QString((QString *)&local_58,":/res/");
                                                pQVar4 = (QString *)
                                                         QString::append((QString *)&local_58);
                                                pQVar4 = (QString *)QString::append(pQVar4);
                                                uVar3 = QString::append(pQVar4,&DAT_001a7720);
                                                QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                                QPainter::drawPixmap
                                                          ((int)param_4,0x21a,(QPixmap *)0x38);
                                              }
                                            }
                                            else if (param_3 == 1) {
                                              QString::QString((QString *)&local_58,":/res/");
                                              pQVar4 = (QString *)
                                                       QString::append((QString *)&local_58);
                                              pQVar4 = (QString *)QString::append(pQVar4);
                                              uVar3 = QString::append(pQVar4,&DAT_001a76d0);
                                              QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                              QPainter::drawPixmap
                                                        ((int)param_4,0x22c,(QPixmap *)0x98);
                                            }
                                            else {
                                              QString::QString((QString *)&local_58,":/res/");
                                              pQVar4 = (QString *)
                                                       QString::append((QString *)&local_58);
                                              pQVar4 = (QString *)QString::append(pQVar4);
                                              uVar3 = QString::append(pQVar4,&DAT_001a76e4);
                                              QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                              QPainter::drawPixmap
                                                        ((int)param_4,0x22c,(QPixmap *)0x98);
                                            }
                                          }
                                          else {
                                            QString::QString((QString *)&local_58,&DAT_001a76a2);
                                            QPixmap::QPixmap((QPixmap *)local_40,
                                                             (QString *)&local_58,0);
                                            QPainter::drawPixmap((int)param_4,0x200,(QPixmap *)0x28)
                                            ;
                                            QPixmap::~QPixmap((QPixmap *)local_40);
                                            QString::~QString((QString *)&local_58);
                                            if (param_3 < 0) {
                                              param_3 = 0;
                                            }
                                            else if (*(int *)(*(int *)(this + 0x1c) + 0xc) -
                                                     *(int *)(*(int *)(this + 0x1c) + 8) <= param_3)
                                            {
                                              param_3 = 0;
                                            }
                                            QString::QString((QString *)&local_58,&DAT_001a7625);
                                            QList<QString>::at((QList<QString> *)(this + 0x1c),
                                                               param_3);
                                            pQVar4 = (QString *)
                                                     QString::append((QString *)&local_58);
                                            pQVar4 = (QString *)
                                                     QString::append(pQVar4,&DAT_001a76cc);
                                            uVar3 = QString::append(pQVar4,".png");
                                            QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                            QPainter::drawPixmap((int)param_4,0x29e,(QPixmap *)0xa4)
                                            ;
                                            QPixmap::~QPixmap((QPixmap *)local_40);
                                            QString::~QString((QString *)&local_58);
                                            QString::QString((QString *)&local_58,&DAT_001a764c);
                                            QList<QString>::at((QList<QString> *)(this + 0x1c),
                                                               param_3);
                                            pQVar4 = (QString *)
                                                     QString::append((QString *)&local_58);
                                            uVar3 = QString::append(pQVar4,".png");
                                            QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                            QPainter::drawPixmap
                                                      ((int)param_4,0x310,(QPixmap *)0x10a);
                                          }
                                        }
                                        else {
                                          QString::QString((QString *)&local_58,&DAT_001a7678);
                                          QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,
                                                           0);
                                          QPainter::drawPixmap((int)param_4,0x200,(QPixmap *)0x28);
                                          QPixmap::~QPixmap((QPixmap *)local_40);
                                          QString::~QString((QString *)&local_58);
                                          if (param_3 < 0) {
                                            param_3 = 0;
                                          }
                                          else if (*(int *)(*(int *)(this + 0x1c) + 0xc) -
                                                   *(int *)(*(int *)(this + 0x1c) + 8) <= param_3) {
                                            param_3 = 0;
                                          }
                                          QString::QString((QString *)&local_58,&DAT_001a7625);
                                          QList<QString>::at((QList<QString> *)(this + 0x1c),param_3
                                                            );
                                          pQVar4 = (QString *)QString::append((QString *)&local_58);
                                          uVar3 = QString::append(pQVar4,".png");
                                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                          QPainter::drawPixmap((int)param_4,0x29e,(QPixmap *)0xa4);
                                          QPixmap::~QPixmap((QPixmap *)local_40);
                                          QString::~QString((QString *)&local_58);
                                          QString::QString((QString *)&local_58,&DAT_001a764c);
                                          QList<QString>::at((QList<QString> *)(this + 0x1c),param_3
                                                            );
                                          pQVar4 = (QString *)QString::append((QString *)&local_58);
                                          uVar3 = QString::append(pQVar4,".png");
                                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                          QPainter::drawPixmap((int)param_4,0x2f8,(QPixmap *)0x10a);
                                        }
                                      }
                                      else {
                                        QString::QString((QString *)&local_58,&DAT_001a7596);
                                        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0)
                                        ;
                                        QPainter::drawPixmap((int)param_4,0x1ff,(QPixmap *)0x28);
                                        QPixmap::~QPixmap((QPixmap *)local_40);
                                        QString::~QString((QString *)&local_58);
                                        if (param_3 < 0) {
                                          param_3 = 0;
                                        }
                                        else if (*(int *)(*(int *)(this + 0x1c) + 0xc) -
                                                 *(int *)(*(int *)(this + 0x1c) + 8) <= param_3) {
                                          param_3 = 0;
                                        }
                                        QString::QString((QString *)&local_58,&DAT_001a7625);
                                        QList<QString>::at((QList<QString> *)(this + 0x1c),param_3);
                                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                                        pQVar4 = (QString *)QString::append(pQVar4,&DAT_0018f783);
                                        uVar3 = QString::append(pQVar4,".png");
                                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                        QPainter::drawPixmap((int)param_4,0x29d,(QPixmap *)0xa4);
                                        QPixmap::~QPixmap((QPixmap *)local_40);
                                        QString::~QString((QString *)&local_58);
                                        QString::QString((QString *)&local_58,&DAT_001a764c);
                                        QList<QString>::at((QList<QString> *)(this + 0x1c),param_3);
                                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                                        uVar3 = QString::append(pQVar4,".png");
                                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                        QPainter::drawPixmap((int)param_4,0x303,(QPixmap *)0x10a);
                                        QPixmap::~QPixmap((QPixmap *)local_40);
                                        QString::~QString((QString *)&local_58);
                                        QString::QString((QString *)&local_58,&DAT_001a75f8);
                                        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0)
                                        ;
                                        QPainter::drawPixmap((int)param_4,0x2a5,(QPixmap *)0x117);
                                        QPixmap::~QPixmap((QPixmap *)local_40);
                                        QString::~QString((QString *)&local_58);
                                        QString::QString((QString *)&local_58,&DAT_001a75f8);
                                        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0)
                                        ;
                                        QPainter::drawPixmap((int)param_4,0x386,(QPixmap *)0x117);
                                      }
                                    }
                                    else {
                                      QString::QString((QString *)&local_58,&DAT_001a7596);
                                      QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0);
                                      QPainter::drawPixmap((int)param_4,0x1ff,(QPixmap *)0x28);
                                      QPixmap::~QPixmap((QPixmap *)local_40);
                                      QString::~QString((QString *)&local_58);
                                      if (param_3 == 0) {
                                        QString::QString((QString *)&local_58,&DAT_001a75cb);
                                        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0)
                                        ;
                                        QPainter::drawPixmap((int)param_4,0x2a5,(QPixmap *)0x117);
                                        QPixmap::~QPixmap((QPixmap *)local_40);
                                        QString::~QString((QString *)&local_58);
                                        QString::QString((QString *)&local_58,&DAT_001a75cb);
                                        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0)
                                        ;
                                        QPainter::drawPixmap((int)param_4,0x386,(QPixmap *)0x117);
                                      }
                                      else {
                                        QString::QString((QString *)&local_58,&DAT_001a75f8);
                                        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0)
                                        ;
                                        QPainter::drawPixmap((int)param_4,0x2a5,(QPixmap *)0x117);
                                        QPixmap::~QPixmap((QPixmap *)local_40);
                                        QString::~QString((QString *)&local_58);
                                        QString::QString((QString *)&local_58,&DAT_001a75f8);
                                        QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0)
                                        ;
                                        QPainter::drawPixmap((int)param_4,0x386,(QPixmap *)0x117);
                                      }
                                    }
                                  }
                                  else {
                                    if (param_3 == 0) goto LAB_001720fc;
                                    QString::QString((QString *)&local_58,":/res/");
                                    pQVar4 = (QString *)QString::append((QString *)&local_58);
                                    pQVar4 = (QString *)QString::append(pQVar4);
                                    uVar3 = QString::append(pQVar4,&DAT_001a751e);
                                    QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                                    QPainter::drawPixmap((int)param_4,0,(QPixmap *)0xc2);
                                  }
                                }
                                else {
                                  QString::QString((QString *)&local_58,&DAT_001a7504);
                                  QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0);
                                  QPainter::drawPixmap((int)param_4,0x270,(QPixmap *)0x98);
                                }
                              }
                              else {
                                QString::QString((QString *)&local_58,&DAT_001a74e4);
                                QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0);
                                QPainter::drawPixmap((int)param_4,0x270,(QPixmap *)0x98);
                              }
                            }
                            else {
                              QString::QString((QString *)&local_58,&DAT_001a74c4);
                              QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0);
                              QPainter::drawPixmap((int)param_4,0x270,(QPixmap *)0x98);
                            }
                          }
                          else if (param_3 == 1) {
                            QString::QString((QString *)&local_58,":/res/");
                            pQVar4 = (QString *)QString::append((QString *)&local_58);
                            pQVar4 = (QString *)QString::append(pQVar4);
                            uVar3 = QString::append(pQVar4,&DAT_001a749a);
                            QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                            QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x111);
                          }
                          else if (param_3 == 2) {
                            QString::QString((QString *)&local_58,":/res/");
                            pQVar4 = (QString *)QString::append((QString *)&local_58);
                            pQVar4 = (QString *)QString::append(pQVar4);
                            uVar3 = QString::append(pQVar4,&DAT_001a74a8);
                            QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                            QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x111);
                          }
                          else {
                            QString::QString((QString *)&local_58,":/res/");
                            pQVar4 = (QString *)QString::append((QString *)&local_58);
                            pQVar4 = (QString *)QString::append(pQVar4);
                            uVar3 = QString::append(pQVar4,&DAT_001a74b6);
                            QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                            QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x111);
                          }
                        }
                        else if (param_3 == 1) {
                          QString::QString((QString *)&local_58,":/res/");
                          pQVar4 = (QString *)QString::append((QString *)&local_58);
                          pQVar4 = (QString *)QString::append(pQVar4);
                          uVar3 = QString::append(pQVar4,&DAT_001a7470);
                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                          QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x111);
                        }
                        else if (param_3 == 2) {
                          QString::QString((QString *)&local_58,":/res/");
                          pQVar4 = (QString *)QString::append((QString *)&local_58);
                          pQVar4 = (QString *)QString::append(pQVar4);
                          uVar3 = QString::append(pQVar4,&DAT_001a747e);
                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                          QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x111);
                        }
                        else {
                          QString::QString((QString *)&local_58,":/res/");
                          pQVar4 = (QString *)QString::append((QString *)&local_58);
                          pQVar4 = (QString *)QString::append(pQVar4);
                          uVar3 = QString::append(pQVar4,&DAT_001a748c);
                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                          QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x111);
                        }
                      }
                      else if (param_3 == 1) {
                        QString::QString((QString *)&local_58,":/res/");
                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                        pQVar4 = (QString *)QString::append(pQVar4);
                        uVar3 = QString::append(pQVar4,&DAT_001a7446);
                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                        QPainter::drawPixmap((int)param_4,0x200,(QPixmap *)0x82);
                      }
                      else if (param_3 == 2) {
                        QString::QString((QString *)&local_58,":/res/");
                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                        pQVar4 = (QString *)QString::append(pQVar4);
                        uVar3 = QString::append(pQVar4,&DAT_001a7454);
                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                        QPainter::drawPixmap((int)param_4,0x200,(QPixmap *)0x82);
                      }
                      else {
                        QString::QString((QString *)&local_58,":/res/");
                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                        pQVar4 = (QString *)QString::append(pQVar4);
                        uVar3 = QString::append(pQVar4,&DAT_001a7462);
                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                        QPainter::drawPixmap((int)param_4,0x200,(QPixmap *)0x82);
                      }
                    }
                    else {
                      iVar1 = ConfigWord::GetInstance();
                      if ((*(char *)(iVar1 + 10) == '\x19') &&
                         (iVar1 = ConfigWord::GetInstance(), *(char *)(iVar1 + 0x1c) == '\0')) {
                        if (param_3 == 0xe) {
                          QString::QString((QString *)&local_58,":/res/");
                          pQVar4 = (QString *)QString::append((QString *)&local_58);
                          pQVar4 = (QString *)QString::append(pQVar4);
                          uVar3 = QString::append(pQVar4,&DAT_001a7416);
                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                          QPainter::drawPixmap((int)param_4,0x243,(QPixmap *)0xe7);
                        }
                        else {
                          QString::QString((QString *)&local_58,":/res/");
                          pQVar4 = (QString *)QString::append((QString *)&local_58);
                          pQVar4 = (QString *)QString::append(pQVar4);
                          uVar3 = QString::append(pQVar4,&DAT_001a742e);
                          QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                          QPainter::drawPixmap((int)param_4,0x243,(QPixmap *)0xe7);
                        }
                      }
                      else if (param_3 == 0xe) {
                        QString::QString((QString *)&local_58,":/res/");
                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                        pQVar4 = (QString *)QString::append(pQVar4);
                        uVar3 = QString::append(pQVar4,&DAT_001a7416);
                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                        QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
                      }
                      else {
                        QString::QString((QString *)&local_58,":/res/");
                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                        pQVar4 = (QString *)QString::append(pQVar4);
                        uVar3 = QString::append(pQVar4,&DAT_001a742e);
                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                        QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
                      }
                    }
                  }
                  else {
                    iVar1 = ConfigWord::GetInstance();
                    if ((*(char *)(iVar1 + 10) == '\x19') &&
                       (iVar1 = ConfigWord::GetInstance(), *(char *)(iVar1 + 0x1c) != '\0')) {
                      if (param_3 == 1) {
                        QString::QString((QString *)&local_58,":/res/");
                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                        pQVar4 = (QString *)QString::append(pQVar4);
                        uVar3 = QString::append(pQVar4,&DAT_001a73ee);
                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                        QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
                      }
                      else {
                        QString::QString((QString *)&local_58,":/res/");
                        pQVar4 = (QString *)QString::append((QString *)&local_58);
                        pQVar4 = (QString *)QString::append(pQVar4);
                        uVar3 = QString::append(pQVar4,&DAT_001a7402);
                        QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                        QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
                      }
                    }
                    else if (param_3 == 1) {
                      QString::QString((QString *)&local_58,":/res/");
                      pQVar4 = (QString *)QString::append((QString *)&local_58);
                      pQVar4 = (QString *)QString::append(pQVar4);
                      uVar3 = QString::append(pQVar4,&DAT_001a73ee);
                      QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                      QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x54);
                    }
                    else {
                      QString::QString((QString *)&local_58,":/res/");
                      pQVar4 = (QString *)QString::append((QString *)&local_58);
                      pQVar4 = (QString *)QString::append(pQVar4);
                      uVar3 = QString::append(pQVar4,&DAT_001a7402);
                      QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                      QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x54);
                    }
                  }
                }
                else if (param_3 == 1) {
                  QString::QString((QString *)&local_58,&DAT_001a73a8);
                  QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0);
                  QPainter::drawPixmap((int)param_4,0x240,(QPixmap *)0x98);
                }
                else {
                  QString::QString((QString *)&local_58,&DAT_001a73cb);
                  QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_58,0);
                  QPainter::drawPixmap((int)param_4,0x240,(QPixmap *)0x98);
                }
              }
              else {
                iVar1 = ConfigWord::GetInstance();
                if ((*(char *)(iVar1 + 10) == '\x19') &&
                   (iVar1 = ConfigWord::GetInstance(), *(char *)(iVar1 + 0x1c) != '\0')) {
                  if (param_3 == 1) {
                    QString::QString((QString *)&local_58,":/res/");
                    pQVar4 = (QString *)QString::append((QString *)&local_58);
                    pQVar4 = (QString *)QString::append(pQVar4);
                    uVar3 = QString::append(pQVar4,&DAT_001a7380);
                    QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                    QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x90);
                  }
                  else {
                    QString::QString((QString *)&local_58,":/res/");
                    pQVar4 = (QString *)QString::append((QString *)&local_58);
                    pQVar4 = (QString *)QString::append(pQVar4);
                    uVar3 = QString::append(pQVar4,&DAT_001a7394);
                    QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                    QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x90);
                  }
                }
                else if (param_3 == 1) {
                  QString::QString((QString *)&local_58,":/res/");
                  pQVar4 = (QString *)QString::append((QString *)&local_58);
                  pQVar4 = (QString *)QString::append(pQVar4);
                  uVar3 = QString::append(pQVar4,&DAT_001a7380);
                  QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                  QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
                }
                else {
                  QString::QString((QString *)&local_58,":/res/");
                  pQVar4 = (QString *)QString::append((QString *)&local_58);
                  pQVar4 = (QString *)QString::append(pQVar4);
                  uVar3 = QString::append(pQVar4,&DAT_001a7394);
                  QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                  QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
                }
              }
              this_00 = (QTextOption *)&local_58;
              QPixmap::~QPixmap((QPixmap *)local_40);
              goto LAB_0017191c;
            }
            QPixmap::QPixmap((QPixmap *)&local_58);
            if (param_3 == 1) {
              QString::QString(pQVar4,":/res/");
              pQVar2 = (QString *)QString::append(pQVar4);
              pQVar2 = (QString *)QString::append(pQVar2);
              uVar3 = QString::append(pQVar2,&DAT_001a7302);
              QPixmap::load((QPixmap *)&local_58,uVar3,0);
            }
            else {
              QString::QString(pQVar4,":/res/");
              pQVar2 = (QString *)QString::append(pQVar4);
              pQVar2 = (QString *)QString::append(pQVar2);
              uVar3 = QString::append(pQVar2,&DAT_001a7319);
              QPixmap::load((QPixmap *)&local_58,uVar3,0);
            }
            QString::~QString(pQVar4);
            iVar1 = QPixmap::isNull();
            if (iVar1 == 0) {
              QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x98);
            }
            else {
              if (param_3 == 1) {
                QString::QString((QString *)&local_64,":/res/");
                pQVar4 = (QString *)QString::append((QString *)&local_64);
                pQVar4 = (QString *)QString::append(pQVar4);
                uVar3 = QString::append(pQVar4,&DAT_001a7330);
                QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x90);
              }
              else {
                QString::QString((QString *)&local_64,":/res/");
                pQVar4 = (QString *)QString::append((QString *)&local_64);
                pQVar4 = (QString *)QString::append(pQVar4);
                uVar3 = QString::append(pQVar4,&DAT_001a733e);
                QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
                QPainter::drawPixmap((int)param_4,0x1d0,(QPixmap *)0x90);
              }
              QPixmap::~QPixmap((QPixmap *)local_40);
LAB_0017222c:
              QString::~QString((QString *)&local_64);
            }
LAB_00172230:
            pQVar4 = (QString *)&local_58;
          }
          else {
            QPixmap::QPixmap((QPixmap *)pQVar4);
            if (param_3 == 1) {
              QString::QString((QString *)&local_58,":/res/");
              pQVar2 = (QString *)QString::append((QString *)&local_58);
              pQVar2 = (QString *)QString::append(pQVar2);
              uVar3 = QString::append(pQVar2,&DAT_001a72da);
              QPixmap::load(pQVar4,uVar3,0);
            }
            else {
              QString::QString((QString *)&local_58,":/res/");
              pQVar2 = (QString *)QString::append((QString *)&local_58);
              pQVar2 = (QString *)QString::append(pQVar2);
              uVar3 = QString::append(pQVar2,&DAT_001a72ee);
              QPixmap::load(pQVar4,uVar3,0);
            }
            QString::~QString((QString *)&local_58);
            iVar1 = QPixmap::width();
            QPainter::drawPixmap((int)param_4,0x400 - iVar1,(QPixmap *)0x98);
          }
        }
        else {
          QPixmap::QPixmap((QPixmap *)pQVar4);
          if (param_3 == 1) {
            QString::QString((QString *)&local_58,":/res/");
            pQVar2 = (QString *)QString::append((QString *)&local_58);
            pQVar2 = (QString *)QString::append(pQVar2);
            uVar3 = QString::append(pQVar2,&DAT_001a72b2);
            QPixmap::load(pQVar4,uVar3,0);
          }
          else {
            QString::QString((QString *)&local_58,":/res/");
            pQVar2 = (QString *)QString::append((QString *)&local_58);
            pQVar2 = (QString *)QString::append(pQVar2);
            uVar3 = QString::append(pQVar2,&DAT_001a72c6);
            QPixmap::load(pQVar4,uVar3,0);
          }
          QString::~QString((QString *)&local_58);
          iVar1 = QPixmap::width();
          QPainter::drawPixmap((int)param_4,0x400 - iVar1,(QPixmap *)0x98);
        }
        QPixmap::~QPixmap((QPixmap *)pQVar4);
        goto LAB_001720fc;
      }
      if (param_3 == 1) {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a720a);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x60);
      }
      else {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a721e);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x60);
      }
      QPixmap::~QPixmap((QPixmap *)pQVar4);
      QString::~QString((QString *)&local_58);
      QFont::setPixelSize((int)aQStack_60);
      QPainter::setFont(param_4);
      QColor::QColor((QColor *)pQVar4,"#8F8F8F");
      QPen::QPen((QPen *)&local_58,(QColor *)pQVar4);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_58);
      QString::QString((QString *)&local_58,":/res/AE4iMenu/info.png");
      QPixmap::QPixmap((QPixmap *)pQVar4,(QString *)&local_58,0);
      QPainter::drawPixmap((int)param_4,0x281,(QPixmap *)0x1d7);
      QPixmap::~QPixmap((QPixmap *)pQVar4);
      QString::~QString((QString *)&local_58);
      uVar3 = 0xffffffff;
      QCoreApplication::translate((char *)pQVar4,"TrMenu",&DAT_001a723a,0);
      local_64 = local_40[0];
      this_00 = (QTextOption *)&local_64;
      local_40[0] = &QArrayData::shared_null;
      QString::~QString(pQVar4);
      QString::QString(pQVar4,"\\n");
      QString::QString((QString *)&local_58,"\n");
      QString::replace(this_00,pQVar4,(QString *)&local_58,1,uVar3);
      QString::~QString((QString *)&local_58);
      QString::~QString(pQVar4);
      local_58 = 0x44200000;
      local_54 = 0x43e90000;
      local_50 = 0x43c80000;
      local_4c = 0x42b40000;
      QTextOption::QTextOption((QTextOption *)pQVar4,0x21);
      QPainter::drawText((QRectF *)param_4,(QString *)&local_58,this_00);
      QTextOption::~QTextOption((QTextOption *)local_40);
    }
    else {
      if (param_3 == 1) {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a7142);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0x22c,(QPixmap *)0x84);
      }
      else if (param_3 == 2) {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a715a);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0x22c,(QPixmap *)0x84);
      }
      else {
        QString::QString((QString *)&local_58,":/res/");
        pQVar2 = (QString *)QString::append((QString *)&local_58);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,&DAT_001a7172);
        QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
        QPainter::drawPixmap((int)param_4,0x22c,(QPixmap *)0x84);
      }
LAB_00171e22:
      this_00 = (QTextOption *)&local_58;
      QPixmap::~QPixmap((QPixmap *)pQVar4);
    }
  }
  else {
    if (param_3 == 1) {
      QString::QString((QString *)&local_58,":/res/");
      pQVar2 = (QString *)QString::append((QString *)&local_58);
      pQVar2 = (QString *)QString::append(pQVar2);
      uVar3 = QString::append(pQVar2,&DAT_001a70ea);
      QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
      QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x90);
    }
    else {
      QString::QString((QString *)&local_58,":/res/");
      pQVar2 = (QString *)QString::append((QString *)&local_58);
      pQVar2 = (QString *)QString::append(pQVar2);
      uVar3 = QString::append(pQVar2,&DAT_001a7101);
      QPixmap::QPixmap((QPixmap *)pQVar4,uVar3,0);
      QPainter::drawPixmap((int)param_4,0,(QPixmap *)0x90);
    }
LAB_00171b84:
    this_00 = (QTextOption *)&local_58;
    QPixmap::~QPixmap((QPixmap *)local_40);
  }
LAB_0017191c:
  QString::~QString((QString *)this_00);
LAB_001720fc:
  QPainter::restore();
  QFont::~QFont(aQStack_60);
  return;
}
