// 功能：返回表达式 *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) 的值。
// 名称：FUN_ram_02dc6346
// 地址：0x2dc6346
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc6346(int param_1)

{
  return *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
}
