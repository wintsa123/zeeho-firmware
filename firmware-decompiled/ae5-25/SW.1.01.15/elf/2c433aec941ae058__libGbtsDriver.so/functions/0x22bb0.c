// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：driver_CsrSchedStop
// 地址：0x22bb0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrSchedStop(void)

{
  (**(code **)(g_profile_func + 0x34))();
  return;
}
