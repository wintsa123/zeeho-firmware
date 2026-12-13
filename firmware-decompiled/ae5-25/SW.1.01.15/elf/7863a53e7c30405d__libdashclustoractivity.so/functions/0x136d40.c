// 功能：DialogConnect：处理重绘事件。
// 名称：paintEvent
// 地址：0x136d40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::paintEvent(QPaintEvent*) */

void DialogConnect::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  QPainter aQStack_74 [4];
  RefCount *local_70;
  QString aQStack_6c [4];
  QFont aQStack_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  QPainter::QPainter(aQStack_74,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_68);
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_68);
  QString::~QString((QString *)&local_40);
  QPainter::save();
  local_40 = 0;
  local_3c = 0;
  QPainter::translate((QPointF *)aQStack_74);
  QPainter::setRenderHint(aQStack_74,1);
  QString::QString((QString *)&local_60,&DAT_0019eb47);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  local_50 = 0;
  local_4c = 0;
  QPainter::drawPixmap((QPointF *)aQStack_74,(QPixmap *)&local_50);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_60);
  QString::QString(aQStack_6c,":/res/AE4iMenu/phone.png");
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_6c,0);
  local_60 = 0;
  local_50 = 0x43dd0000;
  local_5c = 0;
  local_58 = 0;
  local_4c = 0x43200000;
  local_54 = 0;
  local_48 = 0x430c0000;
  local_44 = 0x430c0000;
  QPainter::drawPixmap((QRectF *)aQStack_74,(QPixmap *)&local_50,(QRectF *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_6c);
  QColor::QColor((QColor *)&local_40,3);
  QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
  QPainter::setPen((QPen *)aQStack_74);
  QPen::~QPen((QPen *)&local_50);
  QFont::setPixelSize((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_74);
  local_50 = 0x42c80000;
  local_4c = 0x43a60000;
  local_48 = 0x444e0000;
  local_44 = 0x42380000;
  QFont::QFont((QFont *)&local_60,aQStack_68);
  local_70 = *(RefCount **)(param_1 + 0x68);
  QtPrivate::RefCount::ref(local_70);
  GetElidedText(aQStack_6c,(QString *)&local_60,(QString *)&local_70,0x338);
  QTextOption::QTextOption((QTextOption *)&local_40,0x84);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
  QTextOption::~QTextOption((QTextOption *)&local_40);
  QString::~QString(aQStack_6c);
  QString::~QString((QString *)&local_70);
  QFont::~QFont((QFont *)&local_60);
  local_60 = 0x42c80000;
  local_5c = 0x43c60000;
  local_58 = 0x444e0000;
  local_54 = 0x42000000;
  QFont::setPixelSize((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_74);
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == 1) {
    QColor::setRgb((int)&local_40,0,0xf7,0xab);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_74);
    QPen::~QPen((QPen *)&local_50);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_0019eb7e,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_60,(QTextOption *)&local_50);
LAB_00136f68:
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString((QString *)&local_50);
  }
  else {
    if (iVar3 == 2) {
      QColor::setRgb((int)&local_40,0,0xf7,0xab);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_74);
      QPen::~QPen((QPen *)&local_50);
      QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_0019eb8b,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_60,(QTextOption *)&local_50);
      goto LAB_00136f68;
    }
    if (iVar3 - 3U < 2) {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_74);
      QPen::~QPen((QPen *)&local_50);
      QTextOption::QTextOption((QTextOption *)&local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_60,(QTextOption *)(param_1 + 0x70));
      QTextOption::~QTextOption((QTextOption *)&local_40);
    }
  }
  QFont::setPixelSize((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_74);
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == 1) {
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_70,aQStack_68);
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_00189f2e,0);
    iVar3 = QFontMetrics::width((QString *)&local_70,(int)&local_40);
    QString::~QString((QString *)&local_40);
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_00189f91,0);
    iVar1 = QFontMetrics::width((QString *)&local_70,(int)&local_40);
    QString::~QString((QString *)&local_40);
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_00189f1b,0);
    iVar2 = QFontMetrics::width((QString *)&local_70,(int)&local_40);
    QString::~QString((QString *)&local_40);
    QColor::setRgb((int)&local_40,0xff,0xf7,0);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_74);
    QPen::~QPen((QPen *)&local_50);
    local_50 = 0x41800000;
    local_4c = 0x44030000;
    local_48 = VectorSignedToFloat(iVar3 + 2,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = 0x41c00000;
    QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_00189f2e,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString(aQStack_6c);
    QColor::setRgb((int)&local_40,0xff,0,0);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_74);
    QPen::~QPen((QPen *)&local_50);
    local_50 = VectorSignedToFloat(iVar3 + 0x22,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = 0x44030000;
    local_48 = VectorSignedToFloat(iVar1 + 2,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = 0x41c00000;
    QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_00189f42,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString(aQStack_6c);
    QColor::setRgb((int)&local_40,0,0xff,0xb3);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_74);
    QPen::~QPen((QPen *)&local_50);
    local_50 = VectorSignedToFloat(iVar3 + iVar1 + 0x34,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = 0x44030000;
    local_48 = VectorSignedToFloat(iVar2 + 2,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = 0x41c00000;
    QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_00189f1b,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString(aQStack_6c);
  }
  else {
    if (iVar3 == 2) {
      QFontMetrics::QFontMetrics((QFontMetrics *)&local_70,aQStack_68);
      QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_0019b967,0);
      iVar3 = QFontMetrics::width((QString *)&local_70,(int)&local_40);
      QString::~QString((QString *)&local_40);
      QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_00189f91,0);
      iVar1 = QFontMetrics::width((QString *)&local_70,(int)&local_40);
      QString::~QString((QString *)&local_40);
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_74);
      QPen::~QPen((QPen *)&local_50);
      local_50 = 0x41800000;
      local_48 = VectorSignedToFloat(iVar3 + 2,(byte)(in_fpscr >> 0x16) & 3);
      local_4c = 0x44030000;
      local_44 = 0x41c00000;
      QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_0019b967,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString(aQStack_6c);
      QColor::setRgb((int)&local_40,0xff,0,0);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_74);
      QPen::~QPen((QPen *)&local_50);
      local_50 = VectorSignedToFloat(iVar3 + 0x22,(byte)(in_fpscr >> 0x16) & 3);
      local_4c = 0x44030000;
      local_48 = VectorSignedToFloat(iVar1 + 2,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = 0x41c00000;
      QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_00189f91,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x81);
      QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
    }
    else {
      if (1 < iVar3 - 3U) goto LAB_0013723e;
      QFontMetrics::QFontMetrics((QFontMetrics *)&local_70,aQStack_68);
      QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_0019b967,0);
      iVar3 = QFontMetrics::width((QString *)&local_70,(int)&local_40);
      QString::~QString((QString *)&local_40);
      QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_00189f91,0);
      iVar1 = QFontMetrics::width((QString *)&local_70,(int)&local_40);
      QString::~QString((QString *)&local_40);
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_74);
      QPen::~QPen((QPen *)&local_50);
      local_50 = 0x41800000;
      local_48 = VectorSignedToFloat(iVar3 + 2,(byte)(in_fpscr >> 0x16) & 3);
      local_4c = 0x44030000;
      local_44 = 0x41c00000;
      QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_0019b967,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString(aQStack_6c);
      QColor::setRgb((int)&local_40,0xff,0,0);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_74);
      QPen::~QPen((QPen *)&local_50);
      local_50 = VectorSignedToFloat(iVar3 + 0x22,(byte)(in_fpscr >> 0x16) & 3);
      local_4c = 0x44030000;
      local_48 = VectorSignedToFloat(iVar1 + 2,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = 0x41c00000;
      QCoreApplication::translate((char *)aQStack_6c,"TrMenu",&DAT_00189f91,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
    }
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString(aQStack_6c);
  }
  QFontMetrics::~QFontMetrics((QFontMetrics *)&local_70);
LAB_0013723e:
  QPainter::restore();
  QFont::~QFont(aQStack_68);
  QPainter::~QPainter(aQStack_74);
  return;
}
