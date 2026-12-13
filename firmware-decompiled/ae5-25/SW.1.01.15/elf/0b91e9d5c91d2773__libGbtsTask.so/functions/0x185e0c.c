// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrBtCmScDmPinRequestNegRes 的调用。
// 名称：CsrBtScDmSmPinRequestIndBondingS
// 地址：0x185e0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmPinRequestIndBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = CsrBtBdAddrEq((undefined4 *)(iVar3 + 8),param_1 + 0x48);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmScDmPinRequestNegRes(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x2d) = 6;
    *(undefined1 *)(param_1 + 0x143) = 4;
    if (*(int *)(param_1 + 0x44) == 0) {
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar3 + 0x10);
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtScStartUi(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
