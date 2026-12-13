// 功能：析构 SetupItem 对象。
// 名称：~SetupItem
// 地址：0x64dfc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItem::~SetupItem() */

SetupItem * __thiscall SetupItem::~SetupItem(SetupItem *this)

{
  ~SetupItem(this);
  operator_delete(this,0x14);
  return this;
}
