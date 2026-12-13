// 功能：析构 bad_alloc 对象。
// 名称：~bad_alloc
// 地址：0x294cf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::bad_alloc::~bad_alloc() */

bad_alloc * __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  *(undefined ***)this = &PTR__bad_alloc_00328adc;
  exception::~exception((exception *)this);
  return this;
}
