// 功能：功能未能确认；函数体调用了 FUN_00011838。
// 名称：mmc_power_off
// 地址：0x11ab8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_power_off(int param_1)

{
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    return;
  }
  FUN_00011838();
  return;
}
