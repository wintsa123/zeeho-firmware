// 功能：析构 ecConnectView 对象。
// 名称：~ecConnectView
// 地址：0x1787d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectView::~ecConnectView() */

ecConnectView * __thiscall ecConnectView::~ecConnectView(ecConnectView *this)

{
  ~ecConnectView(this);
  operator_delete(this,0x1c);
  return this;
}
