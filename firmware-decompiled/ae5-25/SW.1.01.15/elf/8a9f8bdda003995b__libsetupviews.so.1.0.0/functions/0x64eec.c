// 功能：析构 SetupExtendItem 对象。
// 名称：~SetupExtendItem
// 地址：0x64eec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupExtendItem::~SetupExtendItem() */

SetupExtendItem * __thiscall SetupExtendItem::~SetupExtendItem(SetupExtendItem *this)

{
  *(undefined ***)this = &PTR__SetupExtendItem_00186e44;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
