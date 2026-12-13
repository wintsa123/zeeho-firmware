// 功能：析构 ecWifiHelpView 对象。
// 名称：~ecWifiHelpView
// 地址：0x52244
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecWifiHelpView::~ecWifiHelpView() */

ecWifiHelpView * __thiscall ecWifiHelpView::~ecWifiHelpView(ecWifiHelpView *this)

{
  ~ecWifiHelpView(this);
  operator_delete(this);
  return this;
}
