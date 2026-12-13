// 功能：PkwhDataInfo：绘制 Tab。
// 名称：drawTab
// 地址：0x132a44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawTab(QPainter&) */

void __thiscall PkwhDataInfo::drawTab(PkwhDataInfo *this,QPainter *param_1)

{
  byte bVar1;
  int iVar2;
  QString *this_00;
  QColor *this_01;
  QPainterPath aQStack_d8 [4];
  QPainterPath aQStack_d4 [4];
  QPainterPath aQStack_d0 [4];
  QTextOption aQStack_cc [4];
  QFont aQStack_c8 [8];
  QColor aQStack_c0 [16];
  QColor aQStack_b0 [16];
  QColor aQStack_a0 [16];
  QColor aQStack_90 [16];
  QColor aQStack_80 [16];
  QTextOption aQStack_70 [16];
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

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QFont::QFont(aQStack_c8);
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_c8);
  QString::~QString((QString *)&local_40);
  QFont::setPixelSize((int)aQStack_c8);
  QPainter::setFont((QFont *)param_1);
  QColor::setRgb((int)&local_40,0xa1,0x9e,0x9e);
  QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_50);
  iVar2 = ConfigWord::GetInstance();
  bVar1 = *(byte *)(iVar2 + 0x19);
  if ((bVar1 & 2) == 0) {
    local_60 = 0x279;
    uStack_5c = 0x80;
    local_58 = 0x300;
    uStack_54 = 0x97;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_70,"TrMenu",&DAT_0019ba52,(bVar1 & 3) >> 1);
    QTextOption::QTextOption((QTextOption *)&local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_50,aQStack_70);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    this_00 = (QString *)aQStack_70;
  }
  else {
    QString::QString((QString *)&local_60,":/res/AE4iMenu/left.png");
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
    local_50 = 0x44334000;
    local_4c = 0x42fc0000;
    QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)&local_60);
    QString::QString((QString *)&local_60,":/res/AE4iMenu/right.png");
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
    local_4c = 0x42fc0000;
    local_50 = 0x44778000;
    QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    this_00 = (QString *)&local_60;
  }
  QString::~QString(this_00);
  QPainterPath::QPainterPath(aQStack_d8);
  QPainterPath::QPainterPath(aQStack_d4);
  QPainterPath::QPainterPath(aQStack_d0);
  local_38 = 0x42a00000;
  local_40 = 0;
  local_3c = 0;
  local_34 = 0x41e00000;
  QPainterPath::addRoundedRect(0x41200000,aQStack_d8,(QString *)&local_40,0);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x42840000;
  local_34 = 0x41e00000;
  QPainterPath::addRoundedRect(0x41200000,aQStack_d4,(QString *)&local_40,0);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x42a00000;
  local_34 = 0x41e00000;
  QPainterPath::addRoundedRect(0x41200000,aQStack_d0,(QString *)&local_40,0);
  QColor::setRgb((int)aQStack_c0,0x40,0x40,0x40);
  QColor::setRgb((int)aQStack_b0,0x40,0x40,0x40);
  QColor::setRgb((int)aQStack_a0,0x40,0x40,0x40);
  QColor::QColor(aQStack_90,3);
  this_01 = aQStack_80;
  QColor::QColor(this_01,3);
  QColor::QColor((QColor *)aQStack_70,3);
  iVar2 = *(int *)(this + 0x1ac);
  if (iVar2 == 1) {
    QColor::QColor((QColor *)&local_40,"#EDFF00");
    QColor::operator=(aQStack_b0,(QColor *)&local_40);
    QColor::QColor((QColor *)&local_40,2);
  }
  else if (iVar2 == 2) {
    QColor::QColor((QColor *)&local_40,"#EDFF00");
    QColor::operator=(aQStack_a0,(QColor *)&local_40);
    QColor::QColor((QColor *)&local_40,2);
    this_01 = (QColor *)aQStack_70;
  }
  else {
    if (iVar2 != 0) goto LAB_00132cf2;
    QColor::QColor((QColor *)&local_40,"#EDFF00");
    QColor::operator=(aQStack_c0,(QColor *)&local_40);
    QColor::QColor((QColor *)&local_40,2);
    this_01 = aQStack_90;
  }
  QColor::operator=(this_01,(QColor *)&local_40);
LAB_00132cf2:
  iVar2 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0) {
    QPainter::translate(-32.0,0.0);
  }
  QPainter::save();
  QPainter::translate(785.0,124.0);
  QBrush::QBrush((QBrush *)&local_40,aQStack_c0,1);
  QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_d8);
  QBrush::~QBrush((QBrush *)&local_40);
  QPainter::translate(82.0,0.0);
  QBrush::QBrush((QBrush *)&local_40,aQStack_b0,1);
  QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_d4);
  QBrush::~QBrush((QBrush *)&local_40);
  QPainter::translate(68.0,0.0);
  QBrush::QBrush((QBrush *)&local_40,aQStack_a0,1);
  QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_d0);
  QBrush::~QBrush((QBrush *)&local_40);
  QPainter::restore();
  QFont::setPixelSize((int)aQStack_c8);
  QPainter::setFont((QFont *)param_1);
  QPen::QPen((QPen *)&local_40,aQStack_90);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_40);
  local_60 = 0x311;
  uStack_5c = 0x82;
  local_58 = 0x360;
  uStack_54 = 0x91;
  QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
  QCoreApplication::translate((char *)aQStack_cc,"TrMenu",&DAT_0019e27c,0);
  QTextOption::QTextOption((QTextOption *)&local_40,0x84);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_50,aQStack_cc);
  QTextOption::~QTextOption((QTextOption *)&local_40);
  QString::~QString((QString *)aQStack_cc);
  QPen::QPen((QPen *)&local_40,aQStack_80);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_40);
  local_60 = 0x363;
  uStack_5c = 0x82;
  local_58 = 0x39e;
  uStack_54 = 0x91;
  if (this[0x1b0] == (PkwhDataInfo)0x0) {
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_cc,"TrMenu",&DAT_0019e289,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_50,aQStack_cc);
  }
  else {
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_cc,"TrMenu",&DAT_0019e290,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_50,aQStack_cc);
  }
  QTextOption::~QTextOption((QTextOption *)&local_40);
  QString::~QString((QString *)aQStack_cc);
  QPen::QPen((QPen *)&local_40,(QColor *)aQStack_70);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_40);
  local_60 = 0x3a7;
  uStack_5c = 0x82;
  local_58 = 0x3f6;
  uStack_54 = 0x91;
  if (this[0x1b0] == (PkwhDataInfo)0x0) {
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_cc,"TrMenu",&DAT_0019e297,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_50,aQStack_cc);
  }
  else {
    QRectF::QRectF((QRectF *)&local_50,(QRect *)&local_60);
    QCoreApplication::translate((char *)aQStack_cc,"TrMenu",&DAT_0019e29f,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_50,aQStack_cc);
  }
  QTextOption::~QTextOption((QTextOption *)&local_40);
  QString::~QString((QString *)aQStack_cc);
  QPainter::restore();
  QPainterPath::~QPainterPath(aQStack_d0);
  QPainterPath::~QPainterPath(aQStack_d4);
  QPainterPath::~QPainterPath(aQStack_d8);
  QFont::~QFont(aQStack_c8);
  return;
}
