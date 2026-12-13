// 功能：析构 SetupDriving 对象。
// 名称：~SetupDriving
// 地址：0x73234
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDriving::~SetupDriving() */

SetupDriving * __thiscall SetupDriving::~SetupDriving(SetupDriving *this)

{
  *(undefined ***)this = &PTR__SetupDriving_00187a5c;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
