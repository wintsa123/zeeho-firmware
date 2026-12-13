// 功能：功能未能确认；可见函数指针操作。
// 名称：mmc_bus_remove
// 地址：0x12254
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_bus_remove(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x44) + 0x44))(param_1 + -8);
  return 0;
}
