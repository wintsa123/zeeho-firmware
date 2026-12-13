// 功能：析构 SetupSystemRoot 对象。
// 名称：~SetupSystemRoot
// 地址：0x65554
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemRoot::~SetupSystemRoot() */

SetupSystemRoot * __thiscall SetupSystemRoot::~SetupSystemRoot(SetupSystemRoot *this)

{
  *(undefined ***)this = &PTR__SetupSystemRoot_00186f18;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
