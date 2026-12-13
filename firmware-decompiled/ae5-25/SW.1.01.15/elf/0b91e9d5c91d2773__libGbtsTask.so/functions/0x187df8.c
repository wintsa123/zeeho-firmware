// 功能：功能未能确认；可见对 CsrBtScStopBondTimer、CsrBtScBondReqCancelHandlerAllowReset 的调用。
// 名称：CsrBtScLeSspComplete
// 地址：0x187df8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeSspComplete(undefined2 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x10);
  CsrBtScStopBondTimer();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    if (*(char *)(param_1 + 0x43) == '\0') {
      if (iVar1 == __stack_chk_guard) {
        CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
        return;
      }
    }
    else {
      FUN_00187818(param_1,0x21,0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtScPairingSuccessUpdateDeviceReset(param_1);
        return;
      }
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
