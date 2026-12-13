// 功能：析构 SetupDiscPage 对象。
// 名称：~SetupDiscPage
// 地址：0x71db8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiscPage::~SetupDiscPage() */

SetupDiscPage * __thiscall SetupDiscPage::~SetupDiscPage(SetupDiscPage *this)

{
  *(undefined ***)this = &PTR__SetupDiscPage_00187874;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
