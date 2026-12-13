// 功能：功能未能确认；可见对 system_error 的调用。
// 名称：~failure
// 地址：0x28b494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::failure[abi:cxx11]::~failure() */

failure_abi_cxx11_ * __thiscall
std::ios_base::failure[abi:cxx11]::~failure(failure_abi_cxx11_ *this)

{
  *(undefined ***)this = &PTR__failure_00328960;
  system_error::~system_error((system_error *)this);
  return this;
}
