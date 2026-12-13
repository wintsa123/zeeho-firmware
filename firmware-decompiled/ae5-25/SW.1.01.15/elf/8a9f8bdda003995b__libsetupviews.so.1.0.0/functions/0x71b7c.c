// 功能：析构 SetupDiscPassword 对象。
// 名称：~SetupDiscPassword
// 地址：0x71b7c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiscPassword::~SetupDiscPassword() */

SetupDiscPassword * __thiscall SetupDiscPassword::~SetupDiscPassword(SetupDiscPassword *this)

{
  *(undefined ***)this = &PTR__SetupDiscPassword_00187818;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
