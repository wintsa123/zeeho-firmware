// 功能：通过过程链接表转发对 std::streambuf::pubimbue 的调用。
// 名称：pubimbue
// 地址：0x16c04c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::pubimbue(locale *param_1)

{
  pubimbue(param_1);
  return;
}
