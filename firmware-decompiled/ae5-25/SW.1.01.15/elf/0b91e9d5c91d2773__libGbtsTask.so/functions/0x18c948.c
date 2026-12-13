// 功能：功能未能确认；可见对 CsrBtSdUtilSearchInstGetFromHandle、__android_log_print 的调用。
// 名称：CsrBtSdSearchReqIdleState
// 地址：0x18c948
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchReqIdleState(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar2 = CsrBtSdUtilSearchInstGetFromHandle(param_1,*(undefined2 *)(iVar4 + 2));
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(iVar4 + 0x28);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"BtSdSearchReqIdleState");
  }
  if ((iVar2 == 0) || (iVar2 = CsrBtSdSearchSetupParameters(param_1,iVar2,iVar4), iVar2 == 0)) {
    CsrBtSdSendCloseSearchInd(*(undefined2 *)(iVar4 + 2),1,0xf);
    if (iVar1 == __stack_chk_guard) {
      CsrBtSdUtilGo2Idle(param_1);
      return;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                          (char)param_1[2],1);
    }
    *(undefined1 *)(param_1 + 2) = 1;
    if (*(char *)((int)param_1 + 6) != '\n') {
      CsrBtSdSearchInquiryStartFirst(param_1);
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtSdSearchQueueHandler(param_1,*(undefined2 *)(iVar4 + 2),0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
