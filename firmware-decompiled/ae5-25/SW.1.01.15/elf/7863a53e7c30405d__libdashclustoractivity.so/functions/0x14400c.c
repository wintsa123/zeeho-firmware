// 功能：TimeSetting：处理重绘事件。
// 名称：paintEvent
// 地址：0x14400c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::paintEvent(QPaintEvent*) */

void TimeSetting::paintEvent(QPaintEvent *param_1)

{
  bool bVar1;
  byte bVar2;
  QString *pQVar3;
  QTextOption *pQVar4;
  int iVar5;
  uint in_fpscr;
  QPainter aQStack_78 [4];
  QPainterPath aQStack_74 [4];
  QString aQStack_70 [4];
  QTextOption aQStack_6c [4];
  QFont aQStack_68 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  QPainter::QPainter(aQStack_78,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_68);
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_68);
  QString::~QString((QString *)&local_40);
  QPainterPath::QPainterPath(aQStack_74);
  QPainter::save();
  QFont::setPixelSize((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_78);
  QColor::QColor((QColor *)&local_40,3);
  QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
  QPainter::setPen((QPen *)aQStack_78);
  QPen::~QPen((QPen *)&local_50);
  local_60 = 0x10;
  uStack_5c = 0x3e;
  local_58 = 0x87;
  uStack_54 = 0x75;
  QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
  QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_0018e74f,0);
  QTextOption::QTextOption((QTextOption *)&local_40,0x81);
  QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,aQStack_6c);
  QTextOption::~QTextOption((QTextOption *)&local_40);
  QString::~QString((QString *)aQStack_6c);
  QFont::setPixelSize((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_78);
  QColor::setRgb((int)&local_40,0xa1,0x9e,0x9e);
  QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
  QPainter::setPen((QPen *)aQStack_78);
  QPen::~QPen((QPen *)&local_50);
  local_60 = 0x10;
  uStack_5c = 0x20c;
  local_58 = 0x13b;
  uStack_54 = 0x223;
  QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
  QCoreApplication::translate((char *)aQStack_70,"TrMenu",&DAT_0019fafb,0);
  QString::fromUtf8((QString *)&local_40," ",-1);
  pQVar3 = (QString *)QString::append(aQStack_70);
  QString::~QString((QString *)&local_40);
  QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_0019b9ea,0);
  pQVar4 = (QTextOption *)QString::append(pQVar3);
  QTextOption::QTextOption((QTextOption *)&local_40,0x81);
  QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,pQVar4);
  QTextOption::~QTextOption((QTextOption *)&local_40);
  QString::~QString((QString *)aQStack_6c);
  QString::~QString(aQStack_70);
  if (*(int *)(param_1 + 0x68) == 0) {
    local_38 = 0x43340000;
    local_34 = 0x42c00000;
    local_3c = 0x43840000;
    local_40 = VectorSignedToFloat(*(int *)(param_1 + 0x74) * 0xd4 + 0x13c,
                                   (byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::addRoundedRect(0x41000000,aQStack_74,(QString *)&local_40);
    QColor::setRgb((int)&local_40,0xfa,0xf0,0x51);
    QBrush::QBrush((QBrush *)&local_50,(QString *)&local_40,1);
    QPainter::fillPath((QPainterPath *)aQStack_78,(QBrush *)aQStack_74);
    QBrush::~QBrush((QBrush *)&local_50);
    QFont::setPixelSize((int)aQStack_68);
    QPainter::setFont((QFont *)aQStack_78);
    if (*(int *)(param_1 + 0x74) == 0) {
      QColor::QColor((QColor *)&local_40,2);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    else {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    QPen::~QPen((QPen *)&local_50);
    local_60 = 0x13c;
    uStack_5c = 0x108;
    local_58 = 0x1ef;
    uStack_54 = 0x167;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x88));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    if (*(int *)(param_1 + 0x74) == 1) {
      QColor::QColor((QColor *)&local_40,2);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    else {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    QPen::~QPen((QPen *)&local_50);
    local_60 = 0x210;
    uStack_5c = 0x108;
    local_58 = 0x2c3;
    uStack_54 = 0x167;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x94));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QFont::setPixelSize((int)aQStack_68);
    QPainter::setFont((QFont *)aQStack_78);
    QColor::setRgb((int)&local_40,0xff,0xff,0xff);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_78);
    QPen::~QPen((QPen *)&local_50);
    local_60 = 0x13c;
    uStack_5c = 0xb8;
    local_58 = 0x1ef;
    uStack_54 = 0x107;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x84));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0x13c;
    uStack_5c = 0x168;
    local_58 = 0x1ef;
    uStack_54 = 0x1b7;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x8c));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0x210;
    uStack_5c = 0xb8;
    local_58 = 0x2c3;
    uStack_54 = 0x107;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x90));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0x210;
    uStack_5c = 0x168;
    local_58 = 0x2c3;
    uStack_54 = 0x1b7;
    pQVar4 = (QTextOption *)(param_1 + 0x98);
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,pQVar4);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    if (*(int *)(param_1 + 0x74) == 0) {
      bVar2 = QString::operator==((QString *)(param_1 + 0x84),"");
      pQVar4 = (QTextOption *)(param_1 + 0x8c);
LAB_0014495a:
      iVar5 = QString::operator==((QString *)pQVar4,"");
      if (iVar5 != 0) {
        if ((bVar2 ^ 1) == 0) goto LAB_001446a8;
        bVar1 = false;
        goto LAB_001449c8;
      }
      if ((bVar2 ^ 1) != 0) goto LAB_001449c4;
    }
    else {
      if (*(int *)(param_1 + 0x74) == 1) {
        bVar2 = QString::operator==((QString *)(param_1 + 0x90),"");
        goto LAB_0014495a;
      }
LAB_001449c4:
      bVar1 = true;
LAB_001449c8:
      iVar5 = *(int *)(param_1 + 0x74);
      QString::QString((QString *)&local_60,":/res/AE4iMenu/up.png");
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
      local_50 = VectorSignedToFloat(iVar5 * 0xd4 + 0x18d,(byte)(in_fpscr >> 0x16) & 3);
      local_4c = 0x43180000;
      QPainter::drawPixmap((QPointF *)aQStack_78,(QString *)&local_50);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString((QString *)&local_60);
      if (!bVar1) goto LAB_001446a8;
    }
    iVar5 = *(int *)(param_1 + 0x74);
    QString::QString((QString *)&local_60,":/res/AE4iMenu/down.png");
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
    local_50 = VectorSignedToFloat(iVar5 * 0xd4 + 0x18d,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = 0x43e50000;
    QPainter::drawPixmap((QPointF *)aQStack_78,(QString *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_40);
  }
  else {
    local_38 = 0x43340000;
    local_34 = 0x42c00000;
    local_3c = 0x43840000;
    local_40 = VectorSignedToFloat(*(int *)(param_1 + 0x74) * 0xd4 + 0xd2,
                                   (byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::addRoundedRect(0x41000000,aQStack_74,(QString *)&local_40,0);
    QColor::setRgb((int)&local_40,0xfa,0xf0,0x51);
    QBrush::QBrush((QBrush *)&local_50,(QString *)&local_40,1);
    QPainter::fillPath((QPainterPath *)aQStack_78,(QBrush *)aQStack_74);
    QBrush::~QBrush((QBrush *)&local_50);
    QFont::setPixelSize((int)aQStack_68);
    QPainter::setFont((QFont *)aQStack_78);
    if (*(int *)(param_1 + 0x74) == 0) {
      QColor::QColor((QColor *)&local_40,2);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    else {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    QPen::~QPen((QPen *)&local_50);
    local_60 = 0xd2;
    uStack_5c = 0x108;
    local_58 = 0x185;
    uStack_54 = 0x167;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x7c));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    if (*(int *)(param_1 + 0x74) == 1) {
      QColor::QColor((QColor *)&local_40,2);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    else {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    QPen::~QPen((QPen *)&local_50);
    local_60 = 0x1a6;
    uStack_5c = 0x108;
    local_58 = 0x259;
    uStack_54 = 0x167;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x88));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    if (*(int *)(param_1 + 0x74) == 2) {
      QColor::QColor((QColor *)&local_40);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    else {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_78);
    }
    QPen::~QPen((QPen *)&local_50);
    local_60 = 0x27a;
    uStack_5c = 0x108;
    local_58 = 0x32d;
    uStack_54 = 0x167;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x94));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QFont::setPixelSize((int)aQStack_68);
    QPainter::setFont((QFont *)aQStack_78);
    QColor::setRgb((int)&local_40,0xff,0xff,0xff);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_78);
    QPen::~QPen((QPen *)&local_50);
    local_60 = 0xd2;
    uStack_5c = 0xb8;
    local_58 = 0x185;
    uStack_54 = 0x107;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x78));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0xd2;
    uStack_5c = 0x168;
    local_58 = 0x185;
    uStack_54 = 0x1b7;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x80));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0x1a6;
    uStack_5c = 0xb8;
    local_58 = 0x259;
    uStack_54 = 0x107;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x84));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0x1a6;
    uStack_5c = 0x168;
    local_58 = 0x259;
    uStack_54 = 0x1b7;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x8c));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0x27a;
    uStack_5c = 0xb8;
    local_58 = 0x32d;
    uStack_54 = 0x107;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,(QTextOption *)(param_1 + 0x90));
    QTextOption::~QTextOption((QTextOption *)&local_40);
    local_60 = 0x27a;
    uStack_5c = 0x168;
    local_58 = 0x32d;
    uStack_54 = 0x1b7;
    pQVar4 = (QTextOption *)(param_1 + 0x98);
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_50,pQVar4);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    iVar5 = *(int *)(param_1 + 0x74);
    if (iVar5 == 0) {
      bVar2 = QString::operator==((QString *)(param_1 + 0x78),"");
      bVar2 = bVar2 ^ 1;
      pQVar4 = (QTextOption *)(param_1 + 0x80);
LAB_001445c0:
      iVar5 = QString::operator==((QString *)pQVar4,"");
      if (iVar5 != 0) {
        if (bVar2 == 0) goto LAB_001446a8;
        bVar1 = false;
        goto LAB_00144612;
      }
      if (bVar2 != 0) goto LAB_0014460e;
    }
    else {
      if (iVar5 == 1) {
        bVar2 = QString::operator==((QString *)(param_1 + 0x84),"");
        bVar2 = bVar2 ^ 1;
        pQVar4 = (QTextOption *)(param_1 + 0x8c);
        goto LAB_001445c0;
      }
      if (iVar5 == 2) {
        bVar2 = QString::operator==((QString *)(param_1 + 0x90),"");
        bVar2 = bVar2 ^ 1;
        goto LAB_001445c0;
      }
LAB_0014460e:
      bVar1 = true;
LAB_00144612:
      iVar5 = *(int *)(param_1 + 0x74);
      QString::QString((QString *)&local_60,":/res/AE4iMenu/up.png");
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
      local_50 = VectorSignedToFloat(iVar5 * 0xd4 + 0x123,(byte)(in_fpscr >> 0x16) & 3);
      local_4c = 0x43180000;
      QPainter::drawPixmap((QPointF *)aQStack_78,(QString *)&local_50);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString((QString *)&local_60);
      if (!bVar1) goto LAB_001446a8;
    }
    iVar5 = *(int *)(param_1 + 0x74);
    QString::QString((QString *)&local_60,":/res/AE4iMenu/down.png");
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
    local_50 = VectorSignedToFloat(iVar5 * 0xd4 + 0x123,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = 0x43e50000;
    QPainter::drawPixmap((QPointF *)aQStack_78,(QString *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_40);
  }
  QString::~QString((QString *)&local_60);
LAB_001446a8:
  QPainter::restore();
  QPainterPath::~QPainterPath(aQStack_74);
  QFont::~QFont(aQStack_68);
  QPainter::~QPainter(aQStack_78);
  return;
}
