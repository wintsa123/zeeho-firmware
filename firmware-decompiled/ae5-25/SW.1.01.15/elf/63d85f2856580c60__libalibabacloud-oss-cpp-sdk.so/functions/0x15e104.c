// 功能：通过过程链接表转发对 std::streambuf::pubsetbuf 的调用。
// 名称：pubsetbuf
// 地址：0x15e104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::pubsetbuf(char *param_1,int param_2)

{
  pubsetbuf(param_1,param_2);
  return;
}
