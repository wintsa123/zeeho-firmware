// 功能：析构 SetupGnUserUpdateUSB0 对象。
// 名称：~SetupGnUserUpdateUSB0
// 地址：0x6e3d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateUSB0::~SetupGnUserUpdateUSB0() */

SetupGnUserUpdateUSB0 * __thiscall
SetupGnUserUpdateUSB0::~SetupGnUserUpdateUSB0(SetupGnUserUpdateUSB0 *this)

{
  *(undefined ***)this = &PTR__SetupGnUserUpdateUSB0_00187064;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
