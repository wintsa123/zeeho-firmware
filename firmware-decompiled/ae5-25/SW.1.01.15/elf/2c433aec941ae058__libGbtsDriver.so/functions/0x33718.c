// 功能：将调用转交给 driver_CsrPmemFree。
// 名称：CsrAbcspTxMsgDone
// 地址：0x33718
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspTxMsgDone(undefined4 *param_1)

{
  driver_CsrPmemFree(*param_1);
  return;
}
