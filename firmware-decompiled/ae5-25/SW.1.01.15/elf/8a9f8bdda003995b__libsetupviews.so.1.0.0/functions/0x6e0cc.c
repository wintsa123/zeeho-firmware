// 功能：析构 SysLanguageRussian 对象。
// 名称：~SysLanguageRussian
// 地址：0x6e0cc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageRussian::~SysLanguageRussian() */

SysLanguageRussian * __thiscall SysLanguageRussian::~SysLanguageRussian(SysLanguageRussian *this)

{
  *(undefined ***)this = &PTR__SysLanguageRussian_001871a4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
