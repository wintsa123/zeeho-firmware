// 功能：功能未能确认；可见对 driver_register 的调用。
// 名称：mmc_register_driver
// 地址：0x122c0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_register_driver(int param_1)

{
  *(undefined1 **)(param_1 + 4) = &_LANCHOR0;
  driver_register();
  return;
}
