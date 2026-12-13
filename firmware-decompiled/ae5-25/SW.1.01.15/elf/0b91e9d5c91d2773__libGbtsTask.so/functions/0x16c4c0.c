// 功能：功能未能确认；可见对 CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtAvrcpBrowsingDataSend
// 地址：0x16c4c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpBrowsingDataSend(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0xe0);
  if (*(char *)(iVar3 + 0x15) != '\0') {
    CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(param_1 + 0x3c),0);
    CsrBtCmPutMessageDownstream();
    iVar3 = *(int *)(param_1 + 0xe0);
  }
  CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x18),0);
  iVar3 = *(int *)(param_1 + 0xe0);
  uVar2 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtAvrcpLpTimeout,*(undefined2 *)(param_1 + 0x18),iVar3);
  *(undefined4 *)(iVar3 + 0x18) = uVar2;
  if (*(char *)(param_1 + 0x44) == '\0') {
    if (iVar1 == __stack_chk_guard) {
      CsrBtAvrcpUtilPendingDataAddLast(param_1 + 0x3c,param_2,param_3);
      return;
    }
  }
  else {
    CsrBtCml2caDataReq_struct(*(undefined4 *)(param_1 + 0x3c),param_2,param_3,0);
    CsrBtCmPutMessageDownstream();
    iVar3 = __stack_chk_guard;
    *(undefined1 *)(param_1 + 0x44) = 0;
    if (iVar1 == iVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
