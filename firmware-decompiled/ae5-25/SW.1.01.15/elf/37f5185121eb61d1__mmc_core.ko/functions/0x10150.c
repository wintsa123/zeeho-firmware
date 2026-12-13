// 功能：功能未能确认；可见将 0xffffffed 写入 param_1 偏移 0x24c 处的操作。
// 名称：mmc_regulator_get_supply
// 地址：0x10150
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_regulator_get_supply(int param_1)

{
  *(undefined4 *)(param_1 + 0x24c) = 0xffffffed;
  *(undefined4 *)(param_1 + 0x250) = 0xffffffed;
  return 0;
}
