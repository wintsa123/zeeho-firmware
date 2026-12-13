// 功能：功能未能确认；可见对 CsrAbcspPumpTxMsgs、CsrAbcspBgintSend 的调用。
// 名称：CsrAbcspPumpTxMsgsOut
// 地址：0x31410
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspPumpTxMsgsOut(void)

{
  CsrAbcspPumpTxMsgs();
  CsrAbcspBgintSend();
  return;
}
