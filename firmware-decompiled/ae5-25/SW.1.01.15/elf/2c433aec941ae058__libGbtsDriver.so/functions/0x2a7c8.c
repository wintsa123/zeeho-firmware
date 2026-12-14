// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 driver_CsrUartDrvLowLevelTransportRx。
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
