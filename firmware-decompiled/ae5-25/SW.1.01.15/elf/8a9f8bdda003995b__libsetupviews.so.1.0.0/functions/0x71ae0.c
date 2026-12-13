// 功能：析构 SetupMenuLanguage 对象。
// 名称：~SetupMenuLanguage
// 地址：0x71ae0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMenuLanguage::~SetupMenuLanguage() */

SetupMenuLanguage * __thiscall SetupMenuLanguage::~SetupMenuLanguage(SetupMenuLanguage *this)

{
  *(undefined ***)this = &PTR__SetupMenuLanguage_00187804;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
