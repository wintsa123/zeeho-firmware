// 功能：析构 SetupDelay 对象。
// 名称：~SetupDelay
// 地址：0x707bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDelay::~SetupDelay() */

SetupDelay * __thiscall SetupDelay::~SetupDelay(SetupDelay *this)

{
  *(undefined ***)this = &PTR__SetupDelay_00187524;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
