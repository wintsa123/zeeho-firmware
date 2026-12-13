// 功能：设置 memory_nx。
// 名称：set_memory_nx
// 地址：0xc0413aac
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_memory_nx(undefined4 param_1,undefined4 param_2)

{
  change_memory_common(param_1,param_2,0x200,0);
  return;
}
