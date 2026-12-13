// 功能：析构 ecFailedView 对象。
// 名称：~ecFailedView
// 地址：0x178c90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecFailedView::~ecFailedView() */

ecFailedView * __thiscall ecFailedView::~ecFailedView(ecFailedView *this)

{
  ~ecFailedView(this);
  operator_delete(this,0x1c);
  return this;
}
