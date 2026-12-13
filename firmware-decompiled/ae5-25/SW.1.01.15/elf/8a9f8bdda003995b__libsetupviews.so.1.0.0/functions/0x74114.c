// 功能：析构 SetupU0BCMode 对象。
// 名称：~SetupU0BCMode
// 地址：0x74114
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupU0BCMode::~SetupU0BCMode() */

SetupU0BCMode * __thiscall SetupU0BCMode::~SetupU0BCMode(SetupU0BCMode *this)

{
  *(undefined ***)this = &PTR__SetupU0BCMode_00187c84;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
