// 功能：功能未能确认；可见对 driver_CsrTmBluecoreResetIndSend 的调用。
// 名称：CsrAbcspEvent
// 地址：0x30798
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspEvent(int param_1)

{
  if (param_1 == 5) {
    driver_CsrTmBluecoreResetIndSend();
    return;
  }
  return;
}
