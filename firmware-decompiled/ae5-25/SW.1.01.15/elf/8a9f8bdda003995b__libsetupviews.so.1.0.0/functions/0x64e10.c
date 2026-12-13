// 功能：析构 SetupScaleItem 对象。
// 名称：~SetupScaleItem
// 地址：0x64e10
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupScaleItem::~SetupScaleItem() */

SetupScaleItem * __thiscall SetupScaleItem::~SetupScaleItem(SetupScaleItem *this)

{
  *(undefined ***)this = &PTR__SetupScaleItem_00186e58;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
