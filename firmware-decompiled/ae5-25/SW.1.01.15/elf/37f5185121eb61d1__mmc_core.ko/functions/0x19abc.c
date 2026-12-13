// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：mmc_gpio_set_cd_isr
// 地址：0x19abc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_gpio_set_cd_isr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x228);
  if (*(int *)(iVar1 + 0xc) == 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    return;
  }
  warn_slowpath_null("drivers/mmc/core/slot-gpio.c",0xa5,param_3,*(int *)(iVar1 + 0xc),param_4);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  return;
}
