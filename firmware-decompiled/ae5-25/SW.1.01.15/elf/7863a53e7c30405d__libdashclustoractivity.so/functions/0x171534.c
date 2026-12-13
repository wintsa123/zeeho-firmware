// 功能：功能未能确认；可见对 QPainter::save、DrawAmbientLightPixmap 的调用。
// 名称：DrawTitlePixmap
// 地址：0x171534
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::DrawTitlePixmap(QString, QString, int, QPainter*) */

void __thiscall
MenuPicInfo::DrawTitlePixmap
          (MenuPicInfo *this,QString *param_2,QString *param_3,int param_4,QPainter *param_5)

{
  int iVar1;
  QString *pQVar2;
  undefined4 uVar3;
  QString aQStack_3c [4];
  QPixmap aQStack_38 [28];

  QPainter::save();
  iVar1 = QString::operator==(param_2,&DAT_0018e74f);
  if (iVar1 == 0) {
    iVar1 = QString::operator==(param_2,&DAT_0019ed71);
    if ((((iVar1 == 0) && (iVar1 = QString::operator==(param_2,&DAT_0019f748), iVar1 == 0)) &&
        (iVar1 = QString::operator==(param_2,&DAT_0019c69b), iVar1 == 0)) &&
       (iVar1 = QString::operator==(param_2,&DAT_0019f50f), iVar1 == 0)) {
      iVar1 = QString::operator==(param_2,&LAB_001a6f22_1);
      if (iVar1 == 0) {
        iVar1 = QString::operator==(param_2,&DAT_0019ee9b);
        if (iVar1 != 0) {
          iVar1 = QString::operator==(param_3,"ECO");
          if (((iVar1 == 0) && (iVar1 = QString::operator==(param_3,"STREET"), iVar1 == 0)) &&
             (iVar1 = QString::operator==(param_3,"SPORT"), iVar1 == 0)) {
            param_4 = 0;
          }
          DrawAmbientLightPixmap(this,param_4,param_5);
        }
        goto LAB_00171716;
      }
      QString::QString(aQStack_3c,":/res/");
      pQVar2 = (QString *)QString::append(aQStack_3c);
      pQVar2 = (QString *)QString::append(pQVar2);
      uVar3 = QString::append(pQVar2,"settingbg.png");
      QPixmap::QPixmap(aQStack_38,uVar3,0);
      QPainter::drawPixmap((int)param_5,0,(QPixmap *)0x0);
    }
    else {
      iVar1 = QString::operator==(param_3,&DAT_0019f4ea);
      if (iVar1 == 0) {
        QString::QString(aQStack_3c,":/res/");
        pQVar2 = (QString *)QString::append(aQStack_3c);
        pQVar2 = (QString *)QString::append(pQVar2);
        uVar3 = QString::append(pQVar2,"che.png");
        QPixmap::QPixmap(aQStack_38,uVar3,0);
        QPainter::drawPixmap((int)param_5,0x22c,(QPixmap *)0x84);
      }
      else {
        QString::QString(aQStack_3c,&DAT_001a706b);
        QPixmap::QPixmap(aQStack_38,aQStack_3c,0);
        QPainter::drawPixmap((int)param_5,0x270,(QPixmap *)0x98);
      }
    }
  }
  else if (*(int *)(this + 0x18) == 0) {
    QString::QString(aQStack_3c,&DAT_001a7027);
    QPixmap::QPixmap(aQStack_38,aQStack_3c,0,0);
    QPainter::drawPixmap((int)param_5,0x270,(QPixmap *)0x98);
  }
  else {
    QString::QString(aQStack_3c,&DAT_001a7049);
    QPixmap::QPixmap(aQStack_38,aQStack_3c,0);
    QPainter::drawPixmap((int)param_5,0x270,(QPixmap *)0x98);
  }
  QPixmap::~QPixmap(aQStack_38);
  QString::~QString(aQStack_3c);
LAB_00171716:
  QPainter::restore();
  return;
}
