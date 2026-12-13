// 功能：设置 memory_ro。
// 名称：set_memory_ro
// 地址：0xc0413a9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_memory_ro(undefined4 param_1,undefined4 param_2)

{
  change_memory_common(param_1,param_2,0x80,0);
  return;
}
