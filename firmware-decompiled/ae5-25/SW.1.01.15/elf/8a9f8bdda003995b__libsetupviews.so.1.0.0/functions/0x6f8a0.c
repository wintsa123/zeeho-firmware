// 功能：析构 SetupDisplay 对象。
// 名称：~SetupDisplay
// 地址：0x6f8a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplay::~SetupDisplay() */

SetupDisplay * __thiscall SetupDisplay::~SetupDisplay(SetupDisplay *this)

{
  *(undefined ***)this = &PTR__SetupDisplay_001872e8;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
