// 功能：初始化 memory_ptrace。
// 名称：init_memory_ptrace
// 地址：0x11c96
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void init_memory_ptrace(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  return;
}
