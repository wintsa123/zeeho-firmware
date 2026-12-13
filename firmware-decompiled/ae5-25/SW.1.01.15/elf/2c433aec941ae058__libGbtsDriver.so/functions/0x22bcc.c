// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：driver_CsrPmemAlloc
// 地址：0x22bcc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrPmemAlloc(void)

{
  (**(code **)(g_profile_func + 0x38))();
  return;
}
