// 功能：通过表中偏移 0x44 处的函数指针转发调用。
// 名称：driver_CsrTmBlueCoreTransportMsgRx
// 地址：0x22c20
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrTmBlueCoreTransportMsgRx(void)

{
  (**(code **)(g_profile_func + 0x44))();
  return;
}
