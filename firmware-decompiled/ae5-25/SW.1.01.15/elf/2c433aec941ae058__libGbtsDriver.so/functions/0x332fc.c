// 功能：功能未能确认；可见对 CsrAbcspCancelBcspTimer 的调用。
// 名称：CsrAbcspTxMsgInit
// 地址：0x332fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspTxMsgInit(void)

{
  uint uVar1;

  CsrAbcspCancelBcspTimer();
  CsrAbcspInstanceData._0_4_ = 0;
  CsrAbcspInstanceData._212_4_ = 0;
  CsrAbcspInstanceData._216_4_ = 0;
  CsrAbcspInstanceData._220_4_ = 0;
  CsrAbcspInstanceData._276_4_ = 0;
  CsrAbcspInstanceData[0x1155] = 0;
  for (uVar1 = 0; uVar1 < 2; uVar1 = uVar1 + 1 & 0xff) {
    CsrAbcspInstanceData[uVar1 + 0xe0] = 0;
  }
  return;
}
