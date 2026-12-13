// 功能：通过过程链接表转发对 std::ios::rdstate 的调用。
// 名称：rdstate
// 地址：0x15f250
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::rdstate(void)

{
  rdstate();
  return;
}
