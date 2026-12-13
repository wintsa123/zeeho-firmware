// 功能：析构 SetupChangeItem 对象。
// 名称：~SetupChangeItem
// 地址：0x64f74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupChangeItem::~SetupChangeItem() */

SetupChangeItem * __thiscall SetupChangeItem::~SetupChangeItem(SetupChangeItem *this)

{
  ~SetupChangeItem(this);
  operator_delete(this,0x14);
  return this;
}
