// 功能：析构 SetupDimmer 对象。
// 名称：~SetupDimmer
// 地址：0x6f93c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDimmer::~SetupDimmer() */

SetupDimmer * __thiscall SetupDimmer::~SetupDimmer(SetupDimmer *this)

{
  *(undefined ***)this = &PTR__SetupOnoffItem_00186ea8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
