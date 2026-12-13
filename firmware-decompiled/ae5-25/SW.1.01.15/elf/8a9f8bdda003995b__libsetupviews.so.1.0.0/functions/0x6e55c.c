// 功能：析构 SetupSystemPage 对象。
// 名称：~SetupSystemPage
// 地址：0x6e55c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemPage::~SetupSystemPage() */

SetupSystemPage * __thiscall SetupSystemPage::~SetupSystemPage(SetupSystemPage *this)

{
  ~SetupSystemPage(this);
  operator_delete(this,0x10);
  return this;
}
