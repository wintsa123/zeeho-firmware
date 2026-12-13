// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：driver_get_serial_port
// 地址：0x22a60
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_get_serial_port(void)

{
  (**(code **)(g_profile_func + 4))();
  return;
}
