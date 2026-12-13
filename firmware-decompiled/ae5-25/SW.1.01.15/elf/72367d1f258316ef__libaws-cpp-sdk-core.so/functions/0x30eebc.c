// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<cJSON*>
// 地址：0x30eebc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<cJSON*>(cJSON **param_1,cJSON **param_2)

{
  swap<cJSON*>(param_1,param_2);
  return;
}
