// 功能：析构 SetupLoudness 对象。
// 名称：~SetupLoudness
// 地址：0x70964
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupLoudness::~SetupLoudness() */

SetupLoudness * __thiscall SetupLoudness::~SetupLoudness(SetupLoudness *this)

{
  *(undefined ***)this = &PTR__SetupOnoffItem_00186ea8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
