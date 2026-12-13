// 功能：析构 SetupAudioLanguage 对象。
// 名称：~SetupAudioLanguage
// 地址：0x71a44
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioLanguage::~SetupAudioLanguage() */

SetupAudioLanguage * __thiscall SetupAudioLanguage::~SetupAudioLanguage(SetupAudioLanguage *this)

{
  *(undefined ***)this = &PTR__SetupAudioLanguage_001877f0;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
