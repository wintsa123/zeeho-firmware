// 功能：析构 SetupU1BCMode 对象。
// 名称：~SetupU1BCMode
// 地址：0x741e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupU1BCMode::~SetupU1BCMode() */

SetupU1BCMode * __thiscall SetupU1BCMode::~SetupU1BCMode(SetupU1BCMode *this)

{
  *(undefined ***)this = &PTR__SetupU1BCMode_00187c70;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
