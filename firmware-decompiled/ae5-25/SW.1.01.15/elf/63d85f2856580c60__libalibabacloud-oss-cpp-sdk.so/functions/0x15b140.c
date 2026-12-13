// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::streambuf*>
// 地址：0x15b140
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::streambuf*>(streambuf **param_1,streambuf **param_2)

{
  swap<std::streambuf*>(param_1,param_2);
  return;
}
