// 功能：通过过程链接表转发对 std::streambuf::setp 的调用。
// 名称：setp
// 地址：0x2fb194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::setp(char *param_1,char *param_2)

{
  setp(param_1,param_2);
  return;
}
