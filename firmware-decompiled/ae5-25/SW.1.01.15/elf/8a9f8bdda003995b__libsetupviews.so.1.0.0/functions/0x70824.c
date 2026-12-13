// 功能：析构 SetupAudioPage 对象。
// 名称：~SetupAudioPage
// 地址：0x70824
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::~SetupAudioPage() */

SetupAudioPage * __thiscall SetupAudioPage::~SetupAudioPage(SetupAudioPage *this)

{
  *(undefined ***)this = &PTR__SetupAudioPage_0018756c;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
