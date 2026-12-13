// 功能：PasswordUL：绘制 MidState。
// 名称：drawMidState
// 地址：0xdebfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::drawMidState() */

void __thiscall PasswordUL::drawMidState(PasswordUL *this)

{
  int iVar1;
  int iVar2;
  QPainter aQStack_74 [4];
  QFontMetrics aQStack_70 [4];
  QString aQStack_6c [4];
  QFont aQStack_68 [8];
  int local_60 [3];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  QString aQStack_40 [28];

  QPainter::QPainter(aQStack_74,(QPaintDevice *)(this + 8));
  QPainter::save();
  QFont::QFont(aQStack_68);
  QString::QString(aQStack_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_68);
  QString::~QString(aQStack_40);
  QFont::setPixelSize((int)aQStack_68);
  QFont::setWeight((int)aQStack_68);
  QFontMetrics::QFontMetrics(aQStack_70,aQStack_68);
  QPainter::setFont((QFont *)aQStack_74);
  QColor::QColor((QColor *)aQStack_40,3);
  QPainter::setPen((QColor *)aQStack_74);
  QString::QString(aQStack_40,&DAT_0018daf4);
  iVar1 = QFontMetrics::width((QString *)aQStack_70,(int)aQStack_40);
  QString::~QString(aQStack_40);
  local_60[0] = 0x10;
  local_60[1] = 0x232;
  local_60[2] = iVar1 + 0x11;
  local_54 = 0x24d;
  QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
  QString::QString(aQStack_6c,&DAT_0018daf4);
  QTextOption::QTextOption((QTextOption *)aQStack_40);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  QString::~QString(aQStack_6c);
  QString::QString(aQStack_40,&DAT_0018e180);
  iVar2 = QFontMetrics::width((QString *)aQStack_70,(int)aQStack_40);
  QString::~QString(aQStack_40);
  local_60[0] = iVar1 + 0x22;
  iVar2 = local_60[0] + iVar2 + 2;
  local_60[2] = iVar2 + -1;
  local_60[1] = 0x232;
  local_54 = 0x24d;
  QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
  QString::QString(aQStack_6c,&DAT_0018e180);
  QTextOption::QTextOption((QTextOption *)aQStack_40);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  QString::~QString(aQStack_6c);
  QString::QString(aQStack_40,&DAT_0018e14a);
  iVar1 = QFontMetrics::width((QString *)aQStack_70,(int)aQStack_40);
  QString::~QString(aQStack_40);
  local_60[0] = iVar2 + 0x10;
  local_60[2] = local_60[0] + iVar1 + 1;
  local_60[1] = 0x232;
  local_54 = 0x24d;
  QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
  QString::QString(aQStack_6c,&DAT_0018e14a);
  QTextOption::QTextOption((QTextOption *)aQStack_40);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  QString::~QString(aQStack_6c);
  QFont::setPixelSize((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_74);
  local_60[2] = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_60[0] = 0;
  local_60[1] = 0x20;
  local_54 = 0x47;
  QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
  QString::QString(aQStack_6c,&DAT_0018db24);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)&local_50,(QTextOption *)aQStack_6c);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  QString::~QString(aQStack_6c);
  local_50 = 0xa3;
  uStack_4c = 0x120;
  local_48 = 0xba;
  uStack_44 = 0x137;
  QString::QString((QString *)local_60,"://AE4i/left.png");
  QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)local_60,0);
  QPainter::drawPixmap(aQStack_74,(QRect *)&local_50,aQStack_40);
  QPixmap::~QPixmap((QPixmap *)aQStack_40);
  QString::~QString((QString *)local_60);
  local_50 = 0x339;
  uStack_4c = 0x120;
  local_48 = 0x350;
  uStack_44 = 0x137;
  QString::QString((QString *)local_60,"://AE4i/right.png");
  QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)local_60,0);
  QPainter::drawPixmap(aQStack_74,(QRect *)&local_50,(QPixmap *)aQStack_40);
  QPixmap::~QPixmap((QPixmap *)aQStack_40);
  QString::~QString((QString *)local_60);
  QPainter::restore();
  QFontMetrics::~QFontMetrics(aQStack_70);
  QFont::~QFont(aQStack_68);
  QPainter::~QPainter(aQStack_74);
  return;
}
