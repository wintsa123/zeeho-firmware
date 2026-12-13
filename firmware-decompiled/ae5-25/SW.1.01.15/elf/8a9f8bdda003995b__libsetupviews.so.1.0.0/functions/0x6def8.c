// 功能：析构 SysLanguageEn 对象。
// 名称：~SysLanguageEn
// 地址：0x6def8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageEn::~SysLanguageEn() */

SysLanguageEn * __thiscall SysLanguageEn::~SysLanguageEn(SysLanguageEn *this)

{
  *(undefined ***)this = &PTR__SysLanguageEn_001870f0;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
