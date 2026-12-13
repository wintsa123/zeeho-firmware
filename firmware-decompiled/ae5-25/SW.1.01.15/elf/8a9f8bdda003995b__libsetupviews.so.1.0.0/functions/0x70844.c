// 功能：析构 SetupAudioPage 对象。
// 名称：~SetupAudioPage
// 地址：0x70844
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::~SetupAudioPage() */

SetupAudioPage * __thiscall SetupAudioPage::~SetupAudioPage(SetupAudioPage *this)

{
  ~SetupAudioPage(this);
  operator_delete(this,0xc);
  return this;
}
