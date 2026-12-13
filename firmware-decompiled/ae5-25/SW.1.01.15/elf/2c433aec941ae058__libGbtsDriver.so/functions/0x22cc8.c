// 功能：通过表中偏移 0x54 处的函数指针转发调用。
// 名称：driver_CsrHciCommandReqSend
// 地址：0x22cc8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrHciCommandReqSend(void)

{
  (**(code **)(g_profile_func + 0x54))();
  return;
}
