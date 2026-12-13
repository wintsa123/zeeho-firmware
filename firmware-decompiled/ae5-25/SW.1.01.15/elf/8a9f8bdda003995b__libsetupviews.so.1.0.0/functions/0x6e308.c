// 功能：析构 SetupGnUserUpdateAuto 对象。
// 名称：~SetupGnUserUpdateAuto
// 地址：0x6e308
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateAuto::~SetupGnUserUpdateAuto() */

SetupGnUserUpdateAuto * __thiscall
SetupGnUserUpdateAuto::~SetupGnUserUpdateAuto(SetupGnUserUpdateAuto *this)

{
  *(undefined ***)this = &PTR__SetupGnUserUpdateAuto_001870b4;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
