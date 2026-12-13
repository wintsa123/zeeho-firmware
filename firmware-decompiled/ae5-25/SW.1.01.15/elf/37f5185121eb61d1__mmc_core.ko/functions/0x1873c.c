// 功能：将调用转交给 bus_register。
// 名称：sdio_register_bus
// 地址：0x1873c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_register_bus(void)

{
  bus_register(&_LANCHOR0);
  return;
}
