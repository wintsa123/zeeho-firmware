// 功能：析构 AudioLanguageEn 对象。
// 名称：~AudioLanguageEn
// 地址：0x71a78
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioLanguageEn::~AudioLanguageEn() */

AudioLanguageEn * __thiscall AudioLanguageEn::~AudioLanguageEn(AudioLanguageEn *this)

{
  *(undefined ***)this = &PTR__AudioLanguageEn_001876ec;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
