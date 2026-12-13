// 功能：析构 SetupGnUserUpdateSD1 对象。
// 名称：~SetupGnUserUpdateSD1
// 地址：0x6e33c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateSD1::~SetupGnUserUpdateSD1() */

SetupGnUserUpdateSD1 * __thiscall
SetupGnUserUpdateSD1::~SetupGnUserUpdateSD1(SetupGnUserUpdateSD1 *this)

{
  *(undefined ***)this = &PTR__SetupGnUserUpdateSD1_001870a0;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
