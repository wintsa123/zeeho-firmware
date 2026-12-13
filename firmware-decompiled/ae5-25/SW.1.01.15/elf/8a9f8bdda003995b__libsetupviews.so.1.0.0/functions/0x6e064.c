// 功能：析构 SysLanguageKorean 对象。
// 名称：~SysLanguageKorean
// 地址：0x6e064
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageKorean::~SysLanguageKorean() */

SysLanguageKorean * __thiscall SysLanguageKorean::~SysLanguageKorean(SysLanguageKorean *this)

{
  *(undefined ***)this = &PTR__SysLanguageKorean_0018717c;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
