// 功能：返回表达式 (1 << (param_1 & 0xff) & _DAT_20007674) != 0 的值。
// 名称：FUN_08033720
// 地址：0x8033720
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08033720(uint param_1)

{
  return (1 << (param_1 & 0xff) & _DAT_20007674) != 0;
}
