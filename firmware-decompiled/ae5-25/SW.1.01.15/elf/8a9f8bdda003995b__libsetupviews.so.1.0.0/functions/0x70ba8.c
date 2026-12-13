// 功能：析构 SetupVolume 对象。
// 名称：~SetupVolume
// 地址：0x70ba8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupVolume::~SetupVolume() */

SetupVolume * __thiscall SetupVolume::~SetupVolume(SetupVolume *this)

{
  *(undefined ***)this = &PTR__SetupVolume_001874c4;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
