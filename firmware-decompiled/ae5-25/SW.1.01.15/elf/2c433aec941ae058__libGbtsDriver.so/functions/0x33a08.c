// 功能：功能未能确认；可见对 CsrAbcspCrcUpdate 的调用。
// 名称：CsrAbcspTxSlipSendBuf
// 地址：0x33a08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int CsrAbcspTxSlipSendBuf(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00033760();
  if (iVar1 != 0) {
    if (CsrAbcspInstanceData[0x115a] != '\0') {
      CsrAbcspCrcUpdate(0x145d7a,param_1,iVar1);
    }
  }
  return iVar1;
}
