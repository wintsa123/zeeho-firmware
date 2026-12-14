// 功能：Wi-Fi 设备页开关标题样式：设置 Alibaba PuHuiTi 字体与 #000000 前景并调用 SetFirstBaseStyle。
// 名称：SetTitleSwitchStyle
// 地址：0x154a8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::SetTitleSwitchStyle(TitleSwitchStyle*) */

void __thiscall WifiDevice::SetTitleSwitchStyle(WifiDevice *this,TitleSwitchStyle *param_1)

{
  QString aQStack_2c [4];
  QFont aQStack_28 [20];

  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xb3;
  *(undefined4 *)(param_1 + 0xa0) = 0x27;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0x48;
  *(undefined4 *)(param_1 + 0xb0) = 0x27;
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
