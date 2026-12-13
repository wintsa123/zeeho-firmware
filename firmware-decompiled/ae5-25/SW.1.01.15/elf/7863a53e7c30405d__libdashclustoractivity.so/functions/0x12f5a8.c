// 功能：RideDataInfo：绘制 MounthListV。
// 名称：paintMounthListV
// 地址：0x12f5a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::paintMounthListV(QPainter*, int) */

void __thiscall RideDataInfo::paintMounthListV(RideDataInfo *this,QPainter *param_1,int param_2)

{
  int iVar1;
  QTextOption *pQVar2;
  undefined4 uVar3;
  RideDataInfo *pRVar4;
  QFont *this_00;
  QList<RideInfo_t> *this_01;
  QString aQStack_8c [4];
  QString aQStack_88 [8];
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
  QColor aQStack_40 [28];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QPainter::setPen(param_1,0);
  QColor::QColor(aQStack_40,"#EDFF00");
  QBrush::QBrush((QBrush *)&local_50,aQStack_40,1);
  QPainter::setBrush((QBrush *)param_1);
  QBrush::~QBrush((QBrush *)&local_50);
  if (*(int *)(this + 0x68) == 1) {
    local_50 = 0x178;
    uStack_4c = 0x132;
    local_48 = 0x213;
    uStack_44 = 0x165;
    QRectF::QRectF((QRectF *)aQStack_40,(QRect *)&local_50);
    QPainter::drawRoundedRect(0x41000000,param_1,aQStack_40,0);
  }
  this_01 = (QList<RideInfo_t> *)(this + 0x88);
  QPainter::setBrush(param_1,0);
  iVar1 = QList<RideInfo_t>::size(this_01);
  if (iVar1 < 2) {
    this_00 = (QFont *)&local_70;
    QFont::QFont(this_00);
    QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)this_00);
    QString::~QString((QString *)aQStack_40);
    QFont::setPixelSize((int)this_00);
    QPainter::setFont((QFont *)param_1);
    if (*(int *)(this + 0x68) == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    QColor::QColor(aQStack_40,uVar3);
    QPainter::setPen((QColor *)param_1);
    local_60 = 0x178;
    uStack_5c = 0x132;
    local_58 = 0x213;
    uStack_54 = 0x165;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QDate::currentDate();
    QString::QString(aQStack_8c,"yyyy.MM");
    QDate::toString(aQStack_88);
    QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_50,(QTextOption *)aQStack_88);
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
    QString::~QString(aQStack_88);
    QString::~QString(aQStack_8c);
  }
  else {
    local_50 = 0x1bd;
    uStack_4c = 0xd9;
    local_48 = 0x1ce;
    uStack_44 = 0xe8;
    QString::QString((QString *)&local_60,":/res/AE4iMenu/up.png");
    QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)&local_60,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_50,aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    QString::~QString((QString *)&local_60);
    local_50 = 0x1bd;
    uStack_4c = 0x1af;
    local_48 = 0x1ce;
    uStack_44 = 0x1be;
    QString::QString((QString *)&local_60,":/res/AE4iMenu/down.png");
    QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)&local_60,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_50,aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    QString::~QString((QString *)&local_60);
    local_80 = 0x178;
    uStack_7c = 0x101;
    uStack_78 = 0x213;
    uStack_74 = 0x121;
    local_70 = 0x178;
    uStack_6c = 0x132;
    uStack_68 = 0x213;
    uStack_64 = 0x165;
    local_60 = 0x178;
    uStack_5c = 0x176;
    local_58 = 0x213;
    uStack_54 = 0x1a9;
    iVar1 = QList<RideInfo_t>::size(this_01);
    if (iVar1 == 2) {
      if (param_2 == 0) {
        QFont::QFont((QFont *)aQStack_88);
        QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
        QFont::setFamily(aQStack_88);
        QString::~QString((QString *)aQStack_40);
        QFont::setPixelSize((int)aQStack_88);
        QPainter::setFont((QFont *)param_1);
        QColor::QColor(aQStack_40,3);
        QPainter::setPen((QColor *)param_1);
        pRVar4 = this + 0x8c;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_80);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        QFont::setPixelSize((int)aQStack_88);
        QPainter::setFont((QFont *)param_1);
        if (*(int *)(this + 0x68) == 1) {
          QColor::QColor(aQStack_40,2);
          QPainter::setPen((QColor *)param_1);
        }
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_70);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      }
      else {
        if (param_2 != 1) goto LAB_0012f706;
        QFont::QFont((QFont *)aQStack_88);
        QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
        QFont::setFamily(aQStack_88);
        QString::~QString((QString *)aQStack_40);
        QFont::setPixelSize((int)aQStack_88);
        QPainter::setFont((QFont *)param_1);
        QColor::QColor(aQStack_40,3);
        QPainter::setPen((QColor *)param_1);
        pRVar4 = this + 0x8c;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_80);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
        QTextOption::~QTextOption((QTextOption *)aQStack_40);
        QFont::setPixelSize((int)aQStack_88);
        QPainter::setFont((QFont *)param_1);
        if (*(int *)(this + 0x68) == 1) {
          QColor::QColor(aQStack_40,2);
          QPainter::setPen((QColor *)param_1);
        }
        QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_70);
        pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
        QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
        QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      }
    }
    else {
      if (iVar1 < 3) goto LAB_0012f706;
      QFont::QFont((QFont *)aQStack_88);
      QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
      QFont::setFamily(aQStack_88);
      QString::~QString((QString *)aQStack_40);
      QFont::setPixelSize((int)aQStack_88);
      QPainter::setFont((QFont *)param_1);
      QColor::QColor(aQStack_40,3);
      QPainter::setPen((QColor *)param_1);
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_80);
      iVar1 = QList<RideInfo_t>::size(this_01);
      pRVar4 = this + 0x8c;
      __aeabi_idivmod(iVar1 + param_2 + -1,iVar1);
      pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      QTextOption::~QTextOption((QTextOption *)aQStack_40);
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
      uVar3 = QList<RideInfo_t>::size(this_01);
      __aeabi_idivmod(param_2 + 1,uVar3);
      pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
      QTextOption::~QTextOption((QTextOption *)aQStack_40);
      QFont::setPixelSize((int)aQStack_88);
      QPainter::setFont((QFont *)param_1);
      if (*(int *)(this + 0x68) == 1) {
        QColor::QColor(aQStack_40,2);
        QPainter::setPen((QColor *)param_1);
      }
      QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_70);
      pQVar2 = (QTextOption *)QList<QString>::operator[]((int)pRVar4);
      QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
      QPainter::drawText((QRectF *)param_1,(QString *)&local_50,pQVar2);
    }
    this_00 = (QFont *)aQStack_88;
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
  }
  QFont::~QFont(this_00);
LAB_0012f706:
  QPainter::restore();
  return;
}
