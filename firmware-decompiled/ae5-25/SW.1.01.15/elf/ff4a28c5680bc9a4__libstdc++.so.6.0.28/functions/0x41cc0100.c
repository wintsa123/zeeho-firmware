// 功能：功能未能确认；可见对 runtime_error::what 的调用。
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
