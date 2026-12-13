// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：driver_CsrTmBluecoreResetIndSend
// 地址：0x22cac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrTmBluecoreResetIndSend(void)

{
  (**(code **)(g_profile_func + 0x50))();
  return;
}
