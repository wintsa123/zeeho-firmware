// 功能：功能未能确认；可见对 CsrAbcspReqPumpTxMsgs 的调用。
// 名称：CsrAbcspBcspTimedEvent
// 地址：0x336ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspBcspTimedEvent(void)

{
  if ((CsrAbcspInstanceData._212_4_ != CsrAbcspInstanceData._216_4_) &&
     ((uint)(byte)CsrAbcspInstanceData[0xd8] != CsrAbcspInstanceData._220_4_)) {
    CsrAbcspInstanceData._220_4_ = (uint)(byte)CsrAbcspInstanceData[0xd8];
    CsrAbcspReqPumpTxMsgs();
    FUN_00032884();
  }
  return;
}
