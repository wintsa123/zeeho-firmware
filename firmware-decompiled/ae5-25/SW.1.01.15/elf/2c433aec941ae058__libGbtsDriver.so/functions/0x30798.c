// 功能：实现 CsrAbcspEvent：处理相关业务逻辑；调用 driver_CsrTmBluecoreResetIndSend，根据条件分支处理。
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
