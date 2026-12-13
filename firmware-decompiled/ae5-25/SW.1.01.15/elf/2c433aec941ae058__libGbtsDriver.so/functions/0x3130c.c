// 功能：功能未能确认；可见对 CsrAbcspCancelTconfTimer、CsrAbcspCancelTshyTimer 的调用。
// 名称：CsrAbcspBcspLeDeinit
// 地址：0x3130c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspBcspLeDeinit(void)

{
  CsrAbcspCancelTconfTimer();
  CsrAbcspCancelTshyTimer();
  CsrAbcspCancelBcspTimer();
  return;
}
