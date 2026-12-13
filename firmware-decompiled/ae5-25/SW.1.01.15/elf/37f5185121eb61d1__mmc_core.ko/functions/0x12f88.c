// 功能：返回表达式 (*(byte *)(param_1 + 0x21f) & 3) == 1 的值。
// 名称：mmc_can_reset
// 地址：0x12f88
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

bool mmc_can_reset(int param_1)

{
  return (*(byte *)(param_1 + 0x21f) & 3) == 1;
}
