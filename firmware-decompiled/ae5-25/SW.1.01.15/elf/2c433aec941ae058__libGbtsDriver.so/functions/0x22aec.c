// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：driver_set_module
// 地址：0x22aec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_module(void)

{
  (**(code **)(g_profile_func + 0x18))();
  return;
}
