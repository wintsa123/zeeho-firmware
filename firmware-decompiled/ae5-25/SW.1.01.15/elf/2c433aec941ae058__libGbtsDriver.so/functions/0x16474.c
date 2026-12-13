// 功能：通过过程链接表转发对 driver_set_module 的调用。
// 名称：driver_set_module
// 地址：0x16474
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_module(void)

{
  int in_r12;

  (**(code **)(in_r12 + 0x810))();
  return;
}
