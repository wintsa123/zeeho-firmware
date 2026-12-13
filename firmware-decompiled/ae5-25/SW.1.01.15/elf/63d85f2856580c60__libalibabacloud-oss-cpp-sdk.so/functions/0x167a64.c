// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<char_const*>
// 地址：0x167a64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<char_const*>(char **param_1,char **param_2)

{
  swap<char_const*>(param_1,param_2);
  return;
}
