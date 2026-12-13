// 功能：析构 SetupMicroVolume 对象。
// 名称：~SetupMicroVolume
// 地址：0x70718
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicroVolume::~SetupMicroVolume() */

SetupMicroVolume * __thiscall SetupMicroVolume::~SetupMicroVolume(SetupMicroVolume *this)

{
  *(undefined ***)this = &PTR__SetupMicroVolume_001874d8;
  SetupScaleItem::~SetupScaleItem((SetupScaleItem *)this);
  return this;
}
