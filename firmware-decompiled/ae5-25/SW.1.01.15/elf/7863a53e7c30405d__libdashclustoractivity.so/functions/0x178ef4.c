// 功能：析构 ecWifiHelpView 对象。
// 名称：~ecWifiHelpView
// 地址：0x178ef4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecWifiHelpView::~ecWifiHelpView() */

ecWifiHelpView * __thiscall ecWifiHelpView::~ecWifiHelpView(ecWifiHelpView *this)

{
  ~ecWifiHelpView(this);
  operator_delete(this,0x1c);
  return this;
}
