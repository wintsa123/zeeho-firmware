// 功能：功能未能确认；可见对 driver_CsrUartDrvTx 的调用。
// 名称：CsrAbcspUartBytesSend
// 地址：0x32778
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspUartBytesSend(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_c [4];

  driver_CsrUartDrvTx(CsrAbcspInstanceData._4452_4_,param_1,param_2,auStack_c);
  return;
}
