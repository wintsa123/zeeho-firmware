// 功能：功能未能确认；可见对 CsrAbcspBcspLeDeinit、CsrAbcspTxMsgQueueClean 的调用。
// 名称：CsrAbcspDeinit
// 地址：0x30938
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspDeinit(void)

{
  (**(code **)(g_profile_func + 0x6c))(CsrAbcspInstanceData._4448_2_);
  CsrAbcspInstanceData._4448_2_ = 0xffff;
  (**(code **)(g_profile_func + 0x6c))(CsrAbcspInstanceData._4450_2_);
  CsrAbcspInstanceData._4450_2_ = 0xffff;
  CsrAbcspBcspLeDeinit();
  CsrAbcspTxMsgQueueClean();
  CsrAbcspTxMsgDeinit();
  driver_CsrPmemFree(CsrAbcspInstanceData._4456_4_);
  CsrAbcspInstanceData._4456_4_ = 0;
  return;
}
