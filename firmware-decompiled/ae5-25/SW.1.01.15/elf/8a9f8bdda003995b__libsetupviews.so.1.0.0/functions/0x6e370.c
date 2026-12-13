// 功能：析构 SetupGnUserUpdateSD0 对象。
// 名称：~SetupGnUserUpdateSD0
// 地址：0x6e370
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateSD0::~SetupGnUserUpdateSD0() */

SetupGnUserUpdateSD0 * __thiscall
SetupGnUserUpdateSD0::~SetupGnUserUpdateSD0(SetupGnUserUpdateSD0 *this)

{
  *(undefined ***)this = &PTR__SetupGnUserUpdateSD0_0018708c;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
