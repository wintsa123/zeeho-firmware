// 功能：通过表中偏移 0x70 处的函数指针转发调用。
// 名称：CsrAbcspReqPumpTxMsgs
// 地址：0x3141c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspReqPumpTxMsgs(void)

{
  (**(code **)(g_profile_func + 0x70))(CsrAbcspInstanceData._4448_2_);
  return;
}
