// 功能：通过过程链接表转发对 std::streambuf::sputbackc 的调用。
// 名称：sputbackc
// 地址：0x166180
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::sputbackc(char param_1)

{
  sputbackc(param_1);
  return;
}
