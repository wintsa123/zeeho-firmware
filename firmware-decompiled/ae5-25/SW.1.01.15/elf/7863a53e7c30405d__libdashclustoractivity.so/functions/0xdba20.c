// 功能：PasswordUL：绘制 ErrState。
// 名称：drawErrState
// 地址：0xdba20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::drawErrState() */

void __thiscall PasswordUL::drawErrState(PasswordUL *this)

{
  int iVar1;
  int iVar2;
  QPainter aQStack_74 [4];
  QFontMetrics aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  QFont aQStack_64 [8];
  int local_5c [3];
  undefined4 local_50;
  QRectF aQStack_4c [16];
  QString aQStack_3c [24];

  QPainter::QPainter(aQStack_74,(QPaintDevice *)(this + 8));
  QPainter::save();
  QFont::QFont(aQStack_64);
  QString::QString(aQStack_3c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_64);
  QString::~QString(aQStack_3c);
  QFont::setPixelSize((int)aQStack_64);
  QFont::setWeight((int)aQStack_64);
  QFontMetrics::QFontMetrics(aQStack_70,aQStack_64);
  QPainter::setFont((QFont *)aQStack_74);
  QColor::QColor((QColor *)aQStack_3c,3);
  QPainter::setPen((QColor *)aQStack_74);
  QString::QString(aQStack_3c,&DAT_0018daf4);
  iVar1 = QFontMetrics::width((QString *)aQStack_70,(int)aQStack_3c);
  QString::~QString(aQStack_3c);
  local_5c[0] = 0x10;
  local_5c[1] = 0x232;
  local_5c[2] = iVar1 + 0x11;
  local_50 = 0x24d;
  QRectF::QRectF(aQStack_4c,(QRect *)local_5c);
  QString::QString(aQStack_68,&DAT_0018daf4);
  QTextOption::QTextOption((QTextOption *)aQStack_3c);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QString::QString(aQStack_3c,&DAT_0018db0b);
  iVar2 = QFontMetrics::width((QString *)aQStack_70,(int)aQStack_3c);
  QString::~QString(aQStack_3c);
  local_5c[0] = iVar1 + 0x22;
  local_5c[2] = local_5c[0] + iVar2 + 1;
  local_5c[1] = 0x232;
  local_50 = 0x24d;
  QRectF::QRectF(aQStack_4c,(QRect *)local_5c);
  QString::QString(aQStack_68,&DAT_0018db0b);
  QTextOption::QTextOption((QTextOption *)aQStack_3c);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QFont::setPixelSize((int)aQStack_64);
  QPainter::setFont((QFont *)aQStack_74);
  local_5c[2] = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_5c[0] = 0;
  local_5c[1] = 0x20;
  local_50 = 0x47;
  QRectF::QRectF(aQStack_4c,(QRect *)local_5c);
  QString::QString(aQStack_68,&DAT_0018db24);
  QTextOption::QTextOption((QTextOption *)aQStack_3c,0x84);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QFont::setPixelSize((int)aQStack_64);
  QPainter::setFont((QFont *)aQStack_74);
  QColor::QColor((QColor *)aQStack_3c,7);
  QPainter::setPen((QColor *)aQStack_74);
  local_5c[2] = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_5c[0] = 0xd9;
  local_5c[1] = 0x171;
  local_50 = 0x18c;
  QRectF::QRectF(aQStack_4c,(QRect *)local_5c);
  QString::QString(aQStack_6c,&DAT_0018db31);
  QString::arg(aQStack_68,aQStack_6c,3 - *(int *)(this + 0x1f8),3 - *(int *)(this + 0x1f8) >> 0x1f,0
               ,10,0x20);
  QTextOption::QTextOption((QTextOption *)aQStack_3c,0x81);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QString::~QString(aQStack_6c);
  local_5c[2] = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_5c[0] = 0xd9;
  local_5c[1] = 0x19d;
  local_50 = 0x1b8;
  QRectF::QRectF(aQStack_4c,(QRect *)local_5c);
  QString::QString(aQStack_68,&DAT_0018db5e);
  QTextOption::QTextOption((QTextOption *)aQStack_3c,0x81);
  QPainter::drawText((QRectF *)aQStack_74,(QString *)aQStack_4c,(QTextOption *)aQStack_68);
  QTextOption::~QTextOption((QTextOption *)aQStack_3c);
  QString::~QString(aQStack_68);
  QPainter::restore();
  QFontMetrics::~QFontMetrics(aQStack_70);
  QFont::~QFont(aQStack_64);
  QPainter::~QPainter(aQStack_74);
  return;
}
