// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmRfcModeChangeReqHandler
// 地址：0x19eac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcModeChangeReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar3 + 4);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmRfcModeChangeReqHandler",0x688);
    }
  }
  else {
    iVar4 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar4 + 0x24) == 0xc) {
      CsrBtCmDmModeChangeReqMsgSend
                (0,*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar3 + 8),
                 *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_0019eb7a;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmRfcModeChangeReqHandler",0x682);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
LAB_0019eb7a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
