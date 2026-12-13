// 功能：析构 MenuLanguageCh 对象。
// 名称：~MenuLanguageCh
// 地址：0x71b48
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* MenuLanguageCh::~MenuLanguageCh() */

MenuLanguageCh * __thiscall MenuLanguageCh::~MenuLanguageCh(MenuLanguageCh *this)

{
  *(undefined ***)this = &PTR__MenuLanguageCh_00187728;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
