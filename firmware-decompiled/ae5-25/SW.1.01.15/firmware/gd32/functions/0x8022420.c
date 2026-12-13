// 功能：返回表达式 (DAT_20007ed0 & 0x1f) >> 4 的值。
// 名称：FUN_08022420
// 地址：0x8022420
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08022420(void)

{
  return (DAT_20007ed0 & 0x1f) >> 4;
}
