// 功能：PasswordUL：绘制 DisableState。
// 名称：drawDisableState
// 地址：0xdc004
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::drawDisableState() */

void __thiscall PasswordUL::drawDisableState(PasswordUL *this)

{
  int iVar1;
  QPainter aQStack_70 [4];
  QFontMetrics aQStack_6c [4];
  QString aQStack_68 [4];
  QFont aQStack_64 [8];
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  undefined4 local_50;
  QRectF aQStack_4c [16];
  QString aQStack_3c [24];

  QPainter::QPainter(aQStack_70,(QPaintDevice *)(this + 8));
  QPainter::save();
  QFont::QFont(aQStack_64);
  QString::QString(aQStack_3c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_64);
  QString::~QString(aQStack_3c);
  QFont::setPixelSize((int)aQStack_64);
  QFont::setWeight((int)aQStack_64);
  QFontMetrics::QFontMetrics(aQStack_6c,aQStack_64);
  QPainter::setFont((QFont *)aQStack_70);
  QColor::QColor((QColor *)aQStack_3c,3);
  QPainter::setPen((QColor *)aQStack_70);
  QString::QString(aQStack_3c,&DAT_0018daf4);
  iVar1 = QFontMetrics::width((QString *)aQStack_6c,(int)aQStack_3c);
  QString::~QString(aQStack_3c);
  local_54 = iVar1 + 0x11;
  local_5c = 0x10;
  uStack_58 = 0x232;
  local_50 = 0x24d;
  QRectF::QRectF(aQStack_4c,(QRect *)&local_5c);
  QString::QString(aQStack_68,&DAT_0018daf4);
  QTextOption::QTextOption((QTextOption *)aQStack_3c);
  QPainter::drawText((QRectF *)aQStack_70,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QFont::setPixelSize((int)aQStack_64);
  QPainter::setFont((QFont *)aQStack_70);
  local_54 = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_5c = 0;
  uStack_58 = 0xf0;
  local_50 = 299;
  QRectF::QRectF(aQStack_4c,(QRect *)&local_5c);
  QString::QString(aQStack_68,&DAT_0018dbf4);
  QTextOption::QTextOption((QTextOption *)aQStack_3c,0x84);
  QPainter::drawText((QRectF *)aQStack_70,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QFont::setPixelSize((int)aQStack_64);
  QPainter::setFont((QFont *)aQStack_70);
  local_54 = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_5c = 0;
  uStack_58 = 0x14c;
  local_50 = 0x173;
  QRectF::QRectF(aQStack_4c,(QRect *)&local_5c);
  QString::QString(aQStack_68,&DAT_0018dc0a);
  QTextOption::QTextOption((QTextOption *)aQStack_3c,0x84);
  QPainter::drawText((QRectF *)aQStack_70,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QPainter::restore();
  QFontMetrics::~QFontMetrics(aQStack_6c);
  QFont::~QFont(aQStack_64);
  QPainter::~QPainter(aQStack_70);
  return;
}
