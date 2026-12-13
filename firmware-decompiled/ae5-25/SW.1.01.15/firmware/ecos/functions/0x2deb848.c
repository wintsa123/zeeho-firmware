// 功能：返回表达式 (*(int *)(param_1 + 0x9f8) + 2) * 0x2000 的值。
// 名称：FUN_ram_02deb848
// 地址：0x2deb848
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02deb848(int param_1)

{
  return (*(int *)(param_1 + 0x9f8) + 2) * 0x2000;
}
