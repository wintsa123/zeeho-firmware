// 功能：析构 SetupStreamVolume 对象。
// 名称：~SetupStreamVolume
// 地址：0x7074c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupStreamVolume::~SetupStreamVolume() */

SetupStreamVolume * __thiscall SetupStreamVolume::~SetupStreamVolume(SetupStreamVolume *this)

{
  *(undefined ***)this = &PTR__SetupStreamVolume_001874b0;
  std::__cxx11::string::_M_dispose();
  SetupScaleItem::~SetupScaleItem((SetupScaleItem *)this);
  return this;
}
