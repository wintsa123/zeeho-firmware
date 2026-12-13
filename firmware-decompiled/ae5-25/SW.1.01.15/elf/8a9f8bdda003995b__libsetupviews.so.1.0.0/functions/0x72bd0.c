// 功能：析构 SetupBlueTooth 对象。
// 名称：~SetupBlueTooth
// 地址：0x72bd0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBlueTooth::~SetupBlueTooth() */

SetupBlueTooth * __thiscall SetupBlueTooth::~SetupBlueTooth(SetupBlueTooth *this)

{
  *(undefined ***)this = &PTR__SetupBlueTooth_001878b8;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
