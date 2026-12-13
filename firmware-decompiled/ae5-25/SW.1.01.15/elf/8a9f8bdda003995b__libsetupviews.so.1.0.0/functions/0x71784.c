// 功能：析构 SetupDesktopPage 对象。
// 名称：~SetupDesktopPage
// 地址：0x71784
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDesktopPage::~SetupDesktopPage() */

SetupDesktopPage * __thiscall SetupDesktopPage::~SetupDesktopPage(SetupDesktopPage *this)

{
  *(undefined ***)this = &PTR__SetupDesktopPage_001875b0;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
