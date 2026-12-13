// 功能：功能未能确认；可见对 CsrBtScPasskeyResLocalBondingS、CsrBtScPasskeyResRemoteBondingS 的调用。
// 名称：CsrBtScPasskeyResHandler
// 地址：0x185680
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPasskeyResHandler(int param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;

  iVar2 = __stack_chk_guard;
  bVar1 = *(byte *)(param_1 + 4);
  bVar3 = 1 < bVar1;
  if (bVar1 != 2) {
    bVar3 = bVar1 != 5;
  }
  if (!bVar3 || (bVar1 == 2 || bVar1 == 6)) {
    CsrBtScPasskeyResLocalBondingS();
  }
  else if (bVar1 == 3) {
    CsrBtScPasskeyResRemoteBondingS();
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
