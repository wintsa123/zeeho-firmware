// 功能：通过过程链接表转发对 std::ios_base::failure[abi:cxx11]::failure 的调用。
// 名称：failure
// 地址：0x41c9723c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::ios_base::failure[abi:cxx11]::failure
          (failure_abi_cxx11_ *this,char *param_1,error_code *param_2)

{
  failure(this,param_1,param_2);
  return;
}
