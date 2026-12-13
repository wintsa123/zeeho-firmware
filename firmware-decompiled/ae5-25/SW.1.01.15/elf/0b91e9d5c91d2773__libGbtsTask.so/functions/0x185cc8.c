// 功能：功能未能确认；可见对 CsrBtScSspPairingResBondingS 的调用。
// 名称：CsrBtScSspPairingResHandler
// 地址：0x185cc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspPairingResHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(byte *)(param_1 + 4) - 2 < 2) || (*(byte *)(param_1 + 4) - 5 < 2)) {
    CsrBtScSspPairingResBondingS();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
