// 功能：功能未能确认；可见对 mmc_detect_change 的调用。
// 名称：mmc_gpio_cd_irqt
// 地址：0x19aa8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_gpio_cd_irqt(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x1d8) = 1;
  mmc_detect_change(param_2,0x14);
  return 1;
}
