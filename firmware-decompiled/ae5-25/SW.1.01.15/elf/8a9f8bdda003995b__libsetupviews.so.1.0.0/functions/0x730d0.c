// 功能：析构 SetupDrivingPage 对象。
// 名称：~SetupDrivingPage
// 地址：0x730d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrivingPage::~SetupDrivingPage() */

SetupDrivingPage * __thiscall SetupDrivingPage::~SetupDrivingPage(SetupDrivingPage *this)

{
  ~SetupDrivingPage(this);
  operator_delete(this,0xc);
  return this;
}
