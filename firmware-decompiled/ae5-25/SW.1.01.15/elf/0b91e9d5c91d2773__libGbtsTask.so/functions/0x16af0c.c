// 功能：功能未能确认；可见对 CsrBtAvrcpUtilConnectAcceptCancel、CsrBtAvrcpUtilGo2Busy 的调用。
// 名称：CsrBtAvrcpDeactivateReqIdleState
// 地址：0x16af0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDeactivateReqIdleState(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((*(char *)((int)param_1 + 0x11) == '\0') && (*(char *)(param_1 + 2) != '\0')) {
    uVar3 = 0x8001;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    iVar2 = CsrBtAvrcpUtilConnectAcceptCancel(param_1);
    if (iVar2 != 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtAvrcpUtilGo2Busy(param_1,2);
        return;
      }
      goto LAB_0016af70;
    }
    uVar3 = 0x8000;
  }
  CsrBtAvrcpDeactivateCfmSend(*param_1,uVar3,0x11);
  if (iVar1 == __stack_chk_guard) {
    CsrBtAvrcpUtilGo2Idle(param_1);
    return;
  }
LAB_0016af70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
