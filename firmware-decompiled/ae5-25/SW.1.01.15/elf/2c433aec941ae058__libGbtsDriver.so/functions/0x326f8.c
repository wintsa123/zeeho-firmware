// 功能：功能未能确认；可见对 driver_CsrQueueMsgStore、CsrAbcspBgintSend 的调用。
// 名称：FUN_000326f8
// 地址：0x326f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000326f8(undefined4 param_1)

{
  driver_CsrQueueMsgStore(&CsrAbcspQStart,param_1);
  CsrAbcspBgintSend();
  return;
}
