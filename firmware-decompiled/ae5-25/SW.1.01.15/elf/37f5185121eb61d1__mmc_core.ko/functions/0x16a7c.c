// 功能：功能未能确认；可见对 mmc_power_cycle 的调用。
// 名称：mmc_sd_reset
// 地址：0x16a7c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sd_reset(int param_1)

{
  mmc_power_cycle(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  FUN_00016564(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  return;
}
