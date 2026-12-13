// 功能：析构 SetupExtendItem 对象。
// 名称：~SetupExtendItem
// 地址：0x64f0c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupExtendItem::~SetupExtendItem() */

SetupExtendItem * __thiscall SetupExtendItem::~SetupExtendItem(SetupExtendItem *this)

{
  ~SetupExtendItem(this);
  operator_delete(this,0x18);
  return this;
}
