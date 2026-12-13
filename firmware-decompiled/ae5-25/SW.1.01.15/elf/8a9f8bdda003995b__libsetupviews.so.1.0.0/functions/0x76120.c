// 功能：析构 SetupWifiPage 对象。
// 名称：~SetupWifiPage
// 地址：0x76120
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::~SetupWifiPage() */

SetupWifiPage * __thiscall SetupWifiPage::~SetupWifiPage(SetupWifiPage *this)

{
  ~SetupWifiPage(this);
  operator_delete(this,0x3c);
  return this;
}
