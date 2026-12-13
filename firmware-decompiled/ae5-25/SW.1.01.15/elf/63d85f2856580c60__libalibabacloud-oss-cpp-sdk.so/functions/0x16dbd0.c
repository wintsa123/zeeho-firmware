// 功能：通过过程链接表转发对 std::ostream::write 的调用。
// 名称：write
// 地址：0x16dbd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ostream::write(char *param_1,int param_2)

{
  write(param_1,param_2);
  return;
}
