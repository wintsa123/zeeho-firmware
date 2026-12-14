// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000327a0、CsrAbcspTxMsgDone，根据条件分支处理，包含循环遍历。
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
