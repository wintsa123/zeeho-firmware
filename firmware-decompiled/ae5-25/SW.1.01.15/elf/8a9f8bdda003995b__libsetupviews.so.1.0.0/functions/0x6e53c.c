// 功能：析构 SetupSystemPage 对象。
// 名称：~SetupSystemPage
// 地址：0x6e53c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemPage::~SetupSystemPage() */

SetupSystemPage * __thiscall SetupSystemPage::~SetupSystemPage(SetupSystemPage *this)

{
  *(undefined ***)this = &PTR__SetupSystemPage_0018728c;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
