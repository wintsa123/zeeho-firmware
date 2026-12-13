// 功能：功能未能确认；函数体调用了 FUN_00033724。
// 名称：CsrAbcspTxSlipMsgDelim
// 地址：0x339d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrAbcspTxSlipMsgDelim(void)

{
  int iVar1;

  iVar1 = FUN_00033724();
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = CsrAbcspInstanceData._288_4_ + 0x128;
  CsrAbcspInstanceData._288_4_ = CsrAbcspInstanceData._288_4_ + 1;
  CsrAbcspInstanceData[iVar1] = 0xc0;
  return 1;
}
