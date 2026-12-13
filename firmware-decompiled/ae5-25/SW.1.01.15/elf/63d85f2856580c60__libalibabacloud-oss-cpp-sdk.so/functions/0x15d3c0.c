// 功能：通过过程链接表转发对 std::ios::imbue 的调用。
// 名称：imbue
// 地址：0x15d3c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::imbue(locale *param_1)

{
  imbue(param_1);
  return;
}
