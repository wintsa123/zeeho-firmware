// 功能：功能未能确认；可见对 driver_CsrUartDrvTx、CsrH4Event 的调用。
// 名称：CsrH4UartBytesSend
// 地址：0x2b44c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrH4UartBytesSend(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = driver_CsrUartDrvTx(CsrH4Inst._4_4_,param_1,param_2,&local_c);
  if (iVar1 == 0) {
    CsrH4Event(6);
  }
  return local_c;
}
