// 功能：RideDataInfo：绘制 MounthListH。
// 名称：paintMounthListH
// 地址：0x12fb68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::paintMounthListH(QPainter*, int) */

void __thiscall RideDataInfo::paintMounthListH(RideDataInfo *this,QPainter *param_1,int param_2)

{
  int iVar1;
  QTextOption *pQVar2;
  undefined4 uVar3;
  RideDataInfo *pRVar4;
  QList<RideInfo_t> *this_00;
  QString aQStack_8c [4];
  QFont aQStack_88 [8];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  QString aQStack_40 [28];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QFont::QFont(aQStack_88);
  QString::QString(aQStack_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_88);
  QString::~QString(aQStack_40);
  QFont::setPixelSize((int)aQStack_88);
  QPainter::setFont((QFont *)param_1);
  this_00 = (QList<RideInfo_t> *)(this + 0x88);
  iVar1 = QList<RideInfo_t>::size(this_00);
  if (iVar1 < 2) {
    if (*(int *)(this + 0x68) == 1) {
      QColor::QColor((QColor *)aQStack_40,3);
    }
    else {
      QColor::QColor((QColor *)aQStack_40,"#A19E9E");
    }
    QPainter::setPen((QColor *)param_1);
    local_60 = 0x334;
    uStack_5c = 0x7a;
    local_58 = 0x380;
    uStack_54 = 0x8d;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QDate::currentDate();
    QString::QString(aQStack_8c,"yyyy.MM");
    QDate::toString((QString *)&local_80);
    QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_50,(QTextOption *)&local_80);
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
    QString::~QString((QString *)&local_80);
    QString::~QString(aQStack_8c);
  }
  else {
    local_50 = 0x2bf;
    uStack_4c = 0x78;
    local_48 = 0x2d6;
    uStack_44 = 0x8f;
    QString::QString((QString *)&local_60,":/res/AE4iMenu/left.png");
    QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)&local_60,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_50,aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    QString::~QString((QString *)&local_60);
    local_50 = 0x3dc;
    uStack_4c = 0x78;
    local_48 = 0x3f3;
    uStack_44 = 0x8f;
    QString::QString((QString *)&local_60,":/res/AE4iMenu/right.png");
    QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)&local_60,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_50,aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    QString::~QString((QString *)&local_60);
    local_80 = 0x2e0;
    uStack_7c = 0x7a;
    uStack_78 = 0x32c;
    uStack_74 = 0x8d;
    local_70 = 0x334;
    uStack_6c = 0x7a;
    uStack_68 = 0x380;
    uStack_64 = 0x8d;
    local_60 = 0x389;
    uStack_5c = 0x7a;
    local_58 = 0x3d5;
    uStack_54 = 0x8d;
    iVar1 = QList<RideInfo_t>::size(this_00);
    if (iVar1 == 2) {
      if (param_2 == 0) {
        QColor::QColor((QColor *)aQStack_40,"#A19E9E");
        QPainter::setPen((QColor *)param_1);
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
        pRVar4 = this + 0x8c;
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_80);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        if (*(int *)(this + 0x68) == 1) {
          QColor::QColor((QColor *)aQStack_40,3);
          QPainter::setPen((QColor *)param_1);
        }
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_70);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      }
      else {
        if (param_2 != 1) goto LAB_0012fc5a;
        QColor::QColor((QColor *)aQStack_40,"#A19E9E");
        QPainter::setPen((QColor *)param_1);
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_80);
        pRVar4 = this + 0x8c;
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        if (*(int *)(this + 0x68) == 1) {
          QColor::QColor((QColor *)aQStack_40,3);
          QPainter::setPen((QColor *)param_1);
        }
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_70);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      }
    }
    else {
      if (iVar1 < 3) goto LAB_0012fc5a;
      QColor::QColor((QColor *)aQStack_40,"#A19E9E");
      QPainter::setPen((QColor *)param_1);
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_80);
      pRVar4 = this + 0x8c;
      iVar1 = QList<RideInfo_t>::size(this_00);
      __aeabi_idivmod(iVar1 + param_2 + -1,iVar1);
      pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      QTextOption::~QTextOption((QTextOption *)aQStack_40);
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
      uVar3 = QList<RideInfo_t>::size(this_00);
      __aeabi_idivmod(param_2 + 1,uVar3);
      pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      QTextOption::~QTextOption((QTextOption *)aQStack_40);
      if (*(int *)(this + 0x68) == 1) {
        QColor::QColor((QColor *)aQStack_40,3);
        QPainter::setPen((QColor *)param_1);
      }
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_70);
      pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
    }
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
  }
LAB_0012fc5a:
  QPainter::restore();
  QFont::~QFont(aQStack_88);
  return;
}
