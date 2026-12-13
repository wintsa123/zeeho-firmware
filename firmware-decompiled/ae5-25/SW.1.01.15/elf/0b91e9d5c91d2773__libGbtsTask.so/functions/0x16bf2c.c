// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint32、CsrSchedTimerCancel 的调用。
// 名称：CsrBtAvrcpCmModeChangeIndHandler
// 地址：0x16bf2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmModeChangeIndHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0xc);
  iVar3 = CsrCmnListSearchOffsetUint32(param_1 + 0x4c,0x18,*(undefined4 *)(iVar5 + 4));
  if (iVar3 == 0) {
    iVar3 = CsrCmnListSearchOffsetUint32(param_1 + 0x4c,0x3c,*(undefined4 *)(iVar5 + 4));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x18),0);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  cVar1 = *(char *)(iVar5 + 8);
  if (cVar1 == '\x03') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar5 + 4),*(undefined1 *)(param_1 + 0x16));
    if (iVar2 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    *(char *)(param_1 + 0x15) = cVar1;
    if (iVar3 != 0 && *(char *)(param_1 + 0x16) != cVar1) {
      uVar4 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtAvrcpLpTimeout,*(undefined2 *)(iVar3 + 0x18),
                               param_1);
      *(undefined4 *)(param_1 + 0x18) = uVar4;
    }
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
