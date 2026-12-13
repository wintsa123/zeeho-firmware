// 功能：功能未能确认；可见对 CsrAbcspTxMsgDone 的调用。
// 名称：FUN_000327e8
// 地址：0x327e8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000327e8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (CsrAbcspInstanceData._212_4_ != CsrAbcspInstanceData._216_4_) {
    uVar3 = CsrAbcspInstanceData[0x1157] + 7 & 7;
    iVar2 = FUN_000327a0(uVar3);
    if (iVar2 == 0) {
      return;
    }
    do {
      uVar1 = CsrAbcspInstanceData._216_4_;
      if (CsrAbcspInstanceData._216_4_ == CsrAbcspInstanceData._212_4_) {
        return;
      }
      CsrAbcspTxMsgDone(CsrAbcspInstanceData._216_4_ * 0x18 + 0x145c78);
      CsrAbcspInstanceData._216_4_ = uVar1 + 1 & 7;
      if (uVar1 == CsrAbcspInstanceData._220_4_) {
        CsrAbcspInstanceData._220_4_ = CsrAbcspInstanceData._216_4_;
      }
    } while (uVar1 != uVar3);
  }
  return;
}
