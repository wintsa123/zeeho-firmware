// 功能：析构 DoubleClickDelegate 对象。
// 名称：~DoubleClickDelegate
// 地址：0x181684
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DoubleClickDelegate::~DoubleClickDelegate() */

DoubleClickDelegate * __thiscall
DoubleClickDelegate::~DoubleClickDelegate(DoubleClickDelegate *this)

{
  ~DoubleClickDelegate(this);
  operator_delete(this,0x24);
  return this;
}
