// 功能：析构 SysLanguagePortuguese 对象。
// 名称：~SysLanguagePortuguese
// 地址：0x6e098
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguagePortuguese::~SysLanguagePortuguese() */

SysLanguagePortuguese * __thiscall
SysLanguagePortuguese::~SysLanguagePortuguese(SysLanguagePortuguese *this)

{
  *(undefined ***)this = &PTR__SysLanguagePortuguese_00187190;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
