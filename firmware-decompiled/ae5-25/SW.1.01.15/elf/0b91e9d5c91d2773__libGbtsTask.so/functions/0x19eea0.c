// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmL2caModeChangeReqHandler
// 地址：0x19eea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caModeChangeReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar3 + 4);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmL2caModeChangeReqHandler",0x728);
    }
  }
  else {
    iVar4 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar4 + 4) == 0x19) {
      CsrBtCmDmModeChangeReqMsgSend
                (1,*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar3 + 8),
                 *(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x3c));
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_0019ef5a;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmL2caModeChangeReqHandler",0x723);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
LAB_0019ef5a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
