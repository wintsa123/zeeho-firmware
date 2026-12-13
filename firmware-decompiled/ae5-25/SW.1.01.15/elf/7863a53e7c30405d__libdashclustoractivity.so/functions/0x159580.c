// 功能：功能未能确认；可见对 QColor::QColor、QString::QString 的调用。
// 名称：SetTitleStateDeleteDeviceStyle
// 地址：0x159580
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::SetTitleStateDeleteDeviceStyle(TitleStateStyle*) */

void __thiscall
WifiConnect::SetTitleStateDeleteDeviceStyle(WifiConnect *this,TitleStateStyle *param_1)

{
  QString aQStack_24 [4];
  QColor aQStack_20 [16];

  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  QColor::QColor(aQStack_20,"#FF0000");
  QColor::operator=((QColor *)param_1,aQStack_20);
  QColor::QColor(aQStack_20,2);
  QColor::operator=((QColor *)(param_1 + 0x10),aQStack_20);
  QString::QString(aQStack_24,"Alibaba PuHuiTi");
  MakeFont(aQStack_20,aQStack_24,0x1a,0x41);
  QFont::operator=((QFont *)(param_1 + 0x30),(QFont *)aQStack_20);
  QFont::~QFont((QFont *)aQStack_20);
  QString::~QString(aQStack_24);
  QString::QString(aQStack_24,"Alibaba PuHuiTi");
  MakeFont(aQStack_20,aQStack_24,0x20,0x41);
  QFont::operator=((QFont *)(param_1 + 0x38),(QFont *)aQStack_20);
  QFont::~QFont((QFont *)aQStack_20);
  QString::~QString(aQStack_24);
  QString::QString(aQStack_24,"Alibaba PuHuiTi");
  MakeFont(aQStack_20,aQStack_24,0x14,0x41);
  QFont::operator=((QFont *)(param_1 + 0x40),(QFont *)aQStack_20);
  QFont::~QFont((QFont *)aQStack_20);
  QString::~QString(aQStack_24);
  QColor::QColor(aQStack_20,"#FFFFFF");
  QColor::operator=((QColor *)(param_1 + 0x48),aQStack_20);
  QColor::QColor(aQStack_20,"#FF0000");
  QColor::operator=((QColor *)(param_1 + 0x58),aQStack_20);
  *(undefined4 *)(param_1 + 0x88) = 0x10;
  *(undefined4 *)(param_1 + 0x8c) = 0x10;
  *(undefined4 *)(param_1 + 0x90) = 0xc;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0x21b;
  *(undefined4 *)(param_1 + 0x84) = 0x41;
  return;
}
