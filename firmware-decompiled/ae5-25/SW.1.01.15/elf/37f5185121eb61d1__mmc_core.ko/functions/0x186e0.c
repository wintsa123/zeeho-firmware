// 功能：功能未能确认；可见对 driver_register 的调用。
// 名称：sdio_register_driver
// 地址：0x186e0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_register_driver(undefined4 *param_1)

{
  param_1[4] = *param_1;
  param_1[5] = &_LANCHOR0;
  driver_register(param_1 + 4);
  return;
}
