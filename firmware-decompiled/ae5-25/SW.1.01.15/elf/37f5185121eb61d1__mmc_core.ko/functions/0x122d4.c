// 功能：功能未能确认；可见对 driver_unregister 的调用。
// 名称：mmc_unregister_driver
// 地址：0x122d4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_unregister_driver(int param_1)

{
  *(undefined1 **)(param_1 + 4) = &_LANCHOR0;
  driver_unregister();
  return;
}
