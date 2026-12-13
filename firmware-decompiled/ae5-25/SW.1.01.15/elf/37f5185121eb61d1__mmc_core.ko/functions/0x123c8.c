// 功能：将调用转交给 bus_register。
// 名称：mmc_register_bus
// 地址：0x123c8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_register_bus(void)

{
  bus_register(&_LANCHOR0);
  return;
}
