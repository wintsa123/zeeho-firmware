// 功能：析构 SetupDesktopPage 对象。
// 名称：~SetupDesktopPage
// 地址：0x717a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDesktopPage::~SetupDesktopPage() */

SetupDesktopPage * __thiscall SetupDesktopPage::~SetupDesktopPage(SetupDesktopPage *this)

{
  ~SetupDesktopPage(this);
  operator_delete(this,0xc);
  return this;
}
