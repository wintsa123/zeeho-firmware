// 功能：实现 CsrAbcspBcspTimedEvent：处理相关业务逻辑；调用 CsrAbcspReqPumpTxMsgs、FUN_00032884，根据条件分支处理。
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
