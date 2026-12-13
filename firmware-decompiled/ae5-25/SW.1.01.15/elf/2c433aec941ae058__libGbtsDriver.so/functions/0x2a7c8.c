// 功能：功能未能确认；可见对 driver_CsrUartDrvLowLevelTransportRx 的调用。
// 名称：FUN_0002a7c8
// 地址：0x2a7c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a7c8(void)

{
  ushort uVar1;

  uVar1 = driver_CsrUartDrvLowLevelTransportRx();
  CsrH4Inst._100_2_ = CsrH4Inst._100_2_ + uVar1;
  CsrH4Inst._104_4_ = CsrH4Inst._104_4_ + (uint)uVar1;
  return;
}
