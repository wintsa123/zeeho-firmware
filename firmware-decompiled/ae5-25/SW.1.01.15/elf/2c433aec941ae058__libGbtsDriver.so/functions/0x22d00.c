// 功能：通过表中偏移 0x5c 处的函数指针转发调用。
// 名称：driver_CsrRandom
// 地址：0x22d00
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrRandom(void)

{
  (**(code **)(g_profile_func + 0x5c))();
  return;
}
