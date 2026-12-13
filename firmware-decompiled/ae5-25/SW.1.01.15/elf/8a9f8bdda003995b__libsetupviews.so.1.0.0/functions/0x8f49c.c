// 功能：析构 SetupSmartPhone 对象。
// 名称：~SetupSmartPhone
// 地址：0x8f49c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSmartPhone::~SetupSmartPhone() */

SetupSmartPhone * __thiscall SetupSmartPhone::~SetupSmartPhone(SetupSmartPhone *this)

{
  *(undefined ***)this = &PTR__SetupSmartPhone_00187eb4;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
