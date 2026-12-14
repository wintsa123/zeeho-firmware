// 功能：实现 ~failure：清理、释放相关资源或注销对象；调用 failure、system_error::~system_error，操作全局量 PTR__failure_00328960，返回处理结果。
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
