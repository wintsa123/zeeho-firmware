// 功能：将调用转交给 runtime_error::what。
// 名称：what
// 地址：0x28b490
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::failure[abi:cxx11]::what() const */

void __thiscall std::ios_base::failure[abi:cxx11]::what(failure_abi_cxx11_ *this)

{
  runtime_error::what((runtime_error *)this);
  return;
}
