// 功能：析构 SetupBackEarphone 对象。
// 名称：~SetupBackEarphone
// 地址：0x70930
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBackEarphone::~SetupBackEarphone() */

SetupBackEarphone * __thiscall SetupBackEarphone::~SetupBackEarphone(SetupBackEarphone *this)

{
  *(undefined ***)this = &PTR__SetupOnoffItem_00186ea8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
