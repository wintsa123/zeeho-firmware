// 功能：析构 SetupMFIMode 对象。
// 名称：~SetupMFIMode
// 地址：0x74350
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMFIMode::~SetupMFIMode() */

SetupMFIMode * __thiscall SetupMFIMode::~SetupMFIMode(SetupMFIMode *this)

{
  *(undefined ***)this = &PTR__SetupMFIMode_00187ba8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
