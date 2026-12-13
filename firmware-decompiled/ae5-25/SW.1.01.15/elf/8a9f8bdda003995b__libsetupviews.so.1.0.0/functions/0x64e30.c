// 功能：析构 SetupScaleItem 对象。
// 名称：~SetupScaleItem
// 地址：0x64e30
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupScaleItem::~SetupScaleItem() */

SetupScaleItem * __thiscall SetupScaleItem::~SetupScaleItem(SetupScaleItem *this)

{
  ~SetupScaleItem(this);
  operator_delete(this,0x18);
  return this;
}
