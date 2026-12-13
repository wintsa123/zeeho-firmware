// 功能：析构 length_error 对象。
// 名称：~length_error
// 地址：0x294fe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::length_error::~length_error() */

length_error * __thiscall std::length_error::~length_error(length_error *this)

{
  *(undefined ***)this = &PTR__length_error_00328c18;
  logic_error::~logic_error((logic_error *)this);
  return this;
}
