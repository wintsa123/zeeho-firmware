// 功能：析构 ListDelegate 对象。
// 名称：~ListDelegate
// 地址：0x11b80c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListDelegate::~ListDelegate() */

ListDelegate * __thiscall ListDelegate::~ListDelegate(ListDelegate *this)

{
  ~ListDelegate(this);
  operator_delete(this,0x24);
  return this;
}
