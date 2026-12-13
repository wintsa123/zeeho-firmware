// 功能：功能未能确认；可见对 driver_CsrUartDrvRegister 的调用。
// 名称：FUN_0002a374
// 地址：0x2a374
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a374(void)

{
  CsrH4Inst._122_2_ =
       (**(code **)(g_profile_func + 0x68))(CsrH4LowLevelPacketReassembly,0,"h4_reassemble");
  CsrH4Inst._84_2_ = (**(code **)(g_profile_func + 0x68))(CsrH4MsgPump,0,"CsrH4Pump");
  driver_CsrUartDrvRegister(CsrH4Inst._4_4_,0,CsrH4Inst._122_2_);
  return;
}
