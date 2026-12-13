// 功能：通过表中偏移 0x3c 处的函数指针转发调用。
// 名称：driver_CsrPmemFree
// 地址：0x22be8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrPmemFree(void)

{
  (**(code **)(g_profile_func + 0x3c))();
  return;
}
