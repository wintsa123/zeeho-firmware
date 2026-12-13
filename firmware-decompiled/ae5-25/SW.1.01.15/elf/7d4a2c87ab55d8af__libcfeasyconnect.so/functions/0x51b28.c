// 功能：析构 ecConnectView 对象。
// 名称：~ecConnectView
// 地址：0x51b28
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecConnectView::~ecConnectView() */

ecConnectView * __thiscall ecConnectView::~ecConnectView(ecConnectView *this)

{
  ~ecConnectView(this);
  operator_delete(this);
  return this;
}
