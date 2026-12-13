// 功能：设置 memory_rw。
// 名称：set_memory_rw
// 地址：0xc0413aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_memory_rw(undefined4 param_1,undefined4 param_2)

{
  change_memory_common(param_1,param_2,0,0x80);
  return;
}
