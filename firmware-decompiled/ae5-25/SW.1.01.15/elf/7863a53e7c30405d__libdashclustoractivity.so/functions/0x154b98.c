// 功能：功能未能确认；可见对 QString::QString、MakeFont 的调用。
// 名称：SetTitleLRSwitchStyle
// 地址：0x154b98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::SetTitleLRSwitchStyle(TitleSwitchStyle*) */

void __thiscall WifiDevice::SetTitleLRSwitchStyle(WifiDevice *this,TitleSwitchStyle *param_1)

{
  QString aQStack_2c [4];
  QFont aQStack_28 [20];

  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xef;
  *(undefined4 *)(param_1 + 0xa0) = 0x27;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  QString::QString(aQStack_2c,"Alibaba PuHuiTi");
  MakeFont(aQStack_28,aQStack_2c,0x14,0x41);
  QFont::operator=((QFont *)(param_1 + 0xb4),aQStack_28);
  QFont::~QFont(aQStack_28);
  QString::~QString(aQStack_2c);
  QColor::QColor((QColor *)aQStack_28,"#000000");
  QColor::operator=((QColor *)(param_1 + 0xbc),(QColor *)aQStack_28);
  QColor::QColor((QColor *)aQStack_28,2);
  QColor::operator=((QColor *)(param_1 + 0xcc),(QColor *)aQStack_28);
  QColor::QColor((QColor *)aQStack_28,2);
  QColor::operator=((QColor *)(param_1 + 0xdc),(QColor *)aQStack_28);
  QColor::QColor((QColor *)aQStack_28,3);
  QColor::operator=((QColor *)(param_1 + 0xec),(QColor *)aQStack_28);
  QColor::QColor((QColor *)aQStack_28,3);
  QColor::operator=((QColor *)(param_1 + 0xfc),(QColor *)aQStack_28);
  QString::QString(aQStack_2c,"Alibaba PuHuiTi");
  MakeFont(aQStack_28,aQStack_2c,0x16,0x41);
  QFont::operator=((QFont *)(param_1 + 0x10c),aQStack_28);
  QFont::~QFont(aQStack_28);
  QString::~QString(aQStack_2c);
  SetFirstBaseStyle(this,(ItemStyle *)param_1);
  *(undefined4 *)(param_1 + 0x8c) = 8;
  return;
}
