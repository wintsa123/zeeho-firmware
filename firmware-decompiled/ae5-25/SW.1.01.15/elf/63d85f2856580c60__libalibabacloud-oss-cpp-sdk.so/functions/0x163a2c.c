// 功能：通过过程链接表转发对 std::distance 的调用。
// 名称：distance<char*>
// 地址：0x163a2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::distance<char*>(char *param_1,char *param_2)

{
  distance<char*>(param_1,param_2);
  return;
}
