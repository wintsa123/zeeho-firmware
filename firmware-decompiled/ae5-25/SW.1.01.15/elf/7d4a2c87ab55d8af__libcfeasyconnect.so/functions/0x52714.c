// 功能：析构 ecConnectingView 对象。
// 名称：~ecConnectingView
// 地址：0x52714
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecConnectingView::~ecConnectingView() */

ecConnectingView * __thiscall ecConnectingView::~ecConnectingView(ecConnectingView *this)

{
  ~ecConnectingView(this);
  operator_delete(this);
  return this;
}
