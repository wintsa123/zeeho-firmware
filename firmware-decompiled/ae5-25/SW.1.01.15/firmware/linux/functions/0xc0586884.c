// 功能：将调用转交给 driver_unregister。
// 名称：platform_driver_unregister
// 地址：0xc0586884
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_driver_unregister(int param_1)

{
  driver_unregister(param_1 + 0x14);
  return;
}
