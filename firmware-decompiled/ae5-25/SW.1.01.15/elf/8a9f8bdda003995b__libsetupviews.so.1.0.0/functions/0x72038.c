// 功能：析构 SetupDisc 对象。
// 名称：~SetupDisc
// 地址：0x72038
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisc::~SetupDisc() */

SetupDisc * __thiscall SetupDisc::~SetupDisc(SetupDisc *this)

{
  *(undefined ***)this = &PTR__SetupDisc_00187854;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
