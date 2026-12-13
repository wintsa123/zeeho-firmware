// 功能：析构 SetupOnoffItem 对象。
// 名称：~SetupOnoffItem
// 地址：0x64f40
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupOnoffItem::~SetupOnoffItem() */

SetupOnoffItem * __thiscall SetupOnoffItem::~SetupOnoffItem(SetupOnoffItem *this)

{
  ~SetupOnoffItem(this);
  operator_delete(this,0x14);
  return this;
}
