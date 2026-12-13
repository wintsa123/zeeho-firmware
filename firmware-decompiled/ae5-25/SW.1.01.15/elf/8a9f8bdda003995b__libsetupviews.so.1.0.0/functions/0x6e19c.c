// 功能：析构 SetupGnUserUpdate 对象。
// 名称：~SetupGnUserUpdate
// 地址：0x6e19c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdate::~SetupGnUserUpdate() */

SetupGnUserUpdate * __thiscall SetupGnUserUpdate::~SetupGnUserUpdate(SetupGnUserUpdate *this)

{
  *(undefined ***)this = &PTR__SetupGnUserUpdate_001870dc;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
