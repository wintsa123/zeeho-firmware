// 功能：析构 AudioLanguageCh 对象。
// 名称：~AudioLanguageCh
// 地址：0x71aac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioLanguageCh::~AudioLanguageCh() */

AudioLanguageCh * __thiscall AudioLanguageCh::~AudioLanguageCh(AudioLanguageCh *this)

{
  *(undefined ***)this = &PTR__AudioLanguageCh_00187700;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
