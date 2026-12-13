// 功能：析构 SetupTestMode 对象。
// 名称：~SetupTestMode
// 地址：0x742b4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTestMode::~SetupTestMode() */

SetupTestMode * __thiscall SetupTestMode::~SetupTestMode(SetupTestMode *this)

{
  *(undefined ***)this = &PTR__SetupTestMode_00187be4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
