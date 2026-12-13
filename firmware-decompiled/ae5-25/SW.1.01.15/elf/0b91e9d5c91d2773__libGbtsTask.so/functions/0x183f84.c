// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrBtScBondReqCancelHandlerAllowReset 的调用。
// 名称：CsrBtScDmAccessIndRemoteBondingS
// 地址：0x183f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183d72) */

void CsrBtScDmAccessIndRemoteBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x20);
  if ((((*(char *)(param_1 + 0x2d) == '\x06') &&
       (iVar2 = CsrBtBdAddrEq(iVar4 + 0xc,param_1 + 0x48), iVar2 != 0)) &&
      (*(char *)(iVar4 + 0x1c) != '\0')) && (*(char *)(iVar4 + 0x14) == '\x01')) {
    if (iVar1 == __stack_chk_guard) {
      uVar3 = (uint)*(byte *)(param_1 + 0x143);
      if ((uVar3 == 1) || ((uVar3 != 0 && (uVar3 - 4 < 2)))) {
        CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
        return;
      }
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
