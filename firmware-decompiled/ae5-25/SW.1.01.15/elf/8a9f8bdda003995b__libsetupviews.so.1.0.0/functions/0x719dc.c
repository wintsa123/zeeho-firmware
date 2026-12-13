// 功能：析构 SubtitleLanguageEn 对象。
// 名称：~SubtitleLanguageEn
// 地址：0x719dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SubtitleLanguageEn::~SubtitleLanguageEn() */

SubtitleLanguageEn * __thiscall SubtitleLanguageEn::~SubtitleLanguageEn(SubtitleLanguageEn *this)

{
  *(undefined ***)this = &PTR__SubtitleLanguageEn_001876c4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
