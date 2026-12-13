// 功能：析构 SysLanguageThai 对象。
// 名称：~SysLanguageThai
// 地址：0x6e134
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageThai::~SysLanguageThai() */

SysLanguageThai * __thiscall SysLanguageThai::~SysLanguageThai(SysLanguageThai *this)

{
  *(undefined ***)this = &PTR__SysLanguageThai_001871cc;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
