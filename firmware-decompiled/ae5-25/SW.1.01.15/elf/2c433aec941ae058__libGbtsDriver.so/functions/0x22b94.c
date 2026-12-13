// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：driver_send_register
// 地址：0x22b94
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_send_register(void)

{
  (**(code **)(g_profile_func + 0x30))();
  return;
}
