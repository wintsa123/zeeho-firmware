// 功能：功能未能确认；可见对 __android_log_print、CsrBtAvrcpConnectCfmSend 的调用。
// 名称：CsrBtAvrcpConnectReqIdleState
// 地址：0x16b080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpConnectReqIdleState(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 6);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x312d54,*(undefined4 *)(param_1 + 0x20),
                        *(undefined1 *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    CsrBtAvrcpConnectCfmSend(*param_1,iVar4 + 4,0,0xff,0,0,0x8004,0x11,0);
    if (iVar1 == __stack_chk_guard) {
      CsrBtAvrcpUtilGo2Idle(param_1);
      return;
    }
  }
  else {
    iVar4 = iVar4 + 4;
    iVar3 = CsrCmnListSearchOffsetAddr(param_1 + 0x26,8,iVar4);
    iVar2 = __stack_chk_guard;
    if (iVar3 == 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        iVar4 = CsrBtAvrcpUtilConnAdd(param_1,iVar4);
        CsrBtAvrcpSdpSearchStart(param_1,iVar4);
        iVar2 = __stack_chk_guard;
        *(undefined1 *)(iVar4 + 0x1e) = 1;
        if (iVar1 == iVar2) {
          CsrBtAvrcpUtilGo2Busy(param_1,3);
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        CsrMessageQueuePush(param_1 + 4,0x11b,*(undefined4 *)(param_1 + 6));
        iVar1 = __stack_chk_guard;
        *(undefined4 *)(param_1 + 6) = 0;
        if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    else {
      CsrBtAvrcpConnectCfmSend(*param_1,iVar4,0,0xff,0,0,0x8005,0x11,0);
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
