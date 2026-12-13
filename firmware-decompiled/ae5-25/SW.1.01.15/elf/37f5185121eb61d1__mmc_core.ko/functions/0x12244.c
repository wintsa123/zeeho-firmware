// 功能：通过表中偏移 0x40 处的函数指针转发调用。
// 名称：mmc_bus_probe
// 地址：0x12244
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_bus_probe(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x44) + 0x40))(param_1 + -8);
  return;
}
