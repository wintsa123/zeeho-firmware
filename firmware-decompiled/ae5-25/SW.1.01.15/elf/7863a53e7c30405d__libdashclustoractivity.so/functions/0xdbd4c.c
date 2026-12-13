// 功能：PasswordUL：绘制 StopState。
// 名称：drawStopState
// 地址：0xdbd4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::drawStopState() */

void __thiscall PasswordUL::drawStopState(PasswordUL *this)

{
  undefined4 uVar1;
  int iVar2;
  QRect *this_00;
  QPainter aQStack_70 [4];
  QFontMetrics aQStack_6c [4];
  undefined4 local_68;
  QFont aQStack_64 [8];
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c [4];
  undefined4 local_3c [6];

  QPainter::QPainter(aQStack_70,(QPaintDevice *)(this + 8));
  QPainter::save();
  QFont::QFont(aQStack_64);
  QString::QString((QString *)local_3c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_64);
  QString::~QString((QString *)local_3c);
  QFont::setPixelSize((int)aQStack_64);
  QFont::setWeight((int)aQStack_64);
  QFontMetrics::QFontMetrics(aQStack_6c,aQStack_64);
  QPainter::setFont((QFont *)aQStack_70);
  QColor::QColor((QColor *)local_3c,3);
  QPainter::setPen((QColor *)aQStack_70);
  QString::QString((QString *)local_3c,&DAT_0018daf4);
  iVar2 = QFontMetrics::width((QString *)aQStack_6c,(int)local_3c);
  QString::~QString((QString *)local_3c);
  local_5c = 0x10;
  uStack_58 = 0x232;
  local_54 = iVar2 + 0x11;
  local_50 = 0x24d;
  QRectF::QRectF((QRectF *)local_4c,(QRect *)&local_5c);
  QString::QString((QString *)&local_68,&DAT_0018daf4);
  QTextOption::QTextOption((QTextOption *)local_3c);
  QPainter::drawText((QRectF *)aQStack_70,(QString *)local_4c,(QTextOption *)&local_68);
  QTextOption::~QTextOption((QTextOption *)local_3c);
  QString::~QString((QString *)&local_68);
  QFont::setPixelSize((int)aQStack_64);
  QPainter::setFont((QFont *)aQStack_70);
  local_54 = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_5c = 0;
  uStack_58 = 0xf0;
  local_50 = 299;
  QRectF::QRectF((QRectF *)local_4c,(QRect *)&local_5c);
  QString::QString((QString *)&local_68,&DAT_0018dbad);
  QTextOption::QTextOption((QTextOption *)local_3c,0x84);
  QPainter::drawText((QRectF *)aQStack_70,(QString *)local_4c,(QTextOption *)&local_68);
  QTextOption::~QTextOption((QTextOption *)local_3c);
  QString::~QString((QString *)&local_68);
  QFont::setPixelSize((int)aQStack_64);
  QPainter::setFont((QFont *)aQStack_70);
  QString::QString((QString *)&local_68,"");
  if (*(int *)(this + 0x1fc) < 1) {
    QString::QString((QString *)local_3c,&DAT_0018dbea);
    uVar1 = local_3c[0];
    local_3c[0] = local_68;
    local_68 = uVar1;
  }
  else {
    if (*(int *)(this + 0x1fc) < 0x3d) {
      QString::QString((QString *)local_3c,&DAT_0018dbd8);
      QString::arg((QRectF *)local_4c,(QString *)local_3c,*(int *)(this + 0x1fc),
                   *(int *)(this + 0x1fc) >> 0x1f,0,10,0x20);
      uVar1 = local_4c[0];
      local_4c[0] = local_68;
      local_68 = uVar1;
      this_00 = (QRect *)local_4c;
    }
    else {
      QString::QString((QString *)local_3c,&DAT_0018dbc3);
      iVar2 = __aeabi_idiv(*(undefined4 *)(this + 0x1fc),0x3c);
      QString::arg((QRect *)&local_5c,(QString *)local_3c,iVar2,iVar2 >> 0x1f,0,10,0x20);
      uVar1 = local_5c;
      local_5c = local_68;
      local_68 = uVar1;
      this_00 = (QRect *)&local_5c;
    }
    QString::~QString((QString *)this_00);
  }
  QString::~QString((QString *)local_3c);
  local_54 = *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  local_5c = 0;
  uStack_58 = 0x14c;
  local_50 = 0x173;
  QRectF::QRectF((QRectF *)local_4c,(QRect *)&local_5c);
  QTextOption::QTextOption((QTextOption *)local_3c,0x84);
  QPainter::drawText((QRectF *)aQStack_70,(QString *)local_4c,(QTextOption *)&local_68);
  QTextOption::~QTextOption((QTextOption *)local_3c);
  QPainter::restore();
  QString::~QString((QString *)&local_68);
  QFontMetrics::~QFontMetrics(aQStack_6c);
  QFont::~QFont(aQStack_64);
  QPainter::~QPainter(aQStack_70);
  return;
}
