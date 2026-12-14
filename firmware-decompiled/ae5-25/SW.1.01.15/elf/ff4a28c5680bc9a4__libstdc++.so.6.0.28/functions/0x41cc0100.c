// 功能：实现 what：处理相关业务逻辑；调用 runtime_error::what，返回处理结果。
// 名称：what
// 地址：0x41cc0100
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::failure[abi:cxx11]::what() const */

void std::ios_base::failure[abi:cxx11]::what(void)

{
  runtime_error *in_r0;

  runtime_error::what(in_r0);
  return;
}
