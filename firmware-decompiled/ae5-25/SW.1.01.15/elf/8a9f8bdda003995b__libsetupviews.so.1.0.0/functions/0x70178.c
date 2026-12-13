// 功能：析构 SetupCvbsSwitch 对象。
// 名称：~SetupCvbsSwitch
// 地址：0x70178
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsSwitch::~SetupCvbsSwitch() */

SetupCvbsSwitch * __thiscall SetupCvbsSwitch::~SetupCvbsSwitch(SetupCvbsSwitch *this)

{
  *(undefined ***)this = &PTR__SetupOnoffItem_00186ea8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
