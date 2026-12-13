// 功能：析构 SetupPage 对象。
// 名称：~SetupPage
// 地址：0x64be8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPage::~SetupPage() */

SetupPage * __thiscall SetupPage::~SetupPage(SetupPage *this)

{
  ~SetupPage(this);
  operator_delete(this,0xc);
  return this;
}
