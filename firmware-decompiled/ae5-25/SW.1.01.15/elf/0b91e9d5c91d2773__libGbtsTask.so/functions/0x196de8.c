// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero 的调用。
// 名称：CsrBtCmBnepRoleSwitchAllowed
// 地址：0x196de8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepRoleSwitchAllowed(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = param_1 + 0x630;
  do {
    iVar2 = CsrBtBdAddrEqZero(iVar4);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_00196e10;
    iVar4 = iVar4 + 0x30;
  } while (iVar4 != param_1 + 0x7b0);
  uVar3 = 1;
LAB_00196e10:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
