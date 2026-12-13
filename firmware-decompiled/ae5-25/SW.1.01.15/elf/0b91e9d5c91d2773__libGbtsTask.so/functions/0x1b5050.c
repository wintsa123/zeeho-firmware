// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// 名称：CsrBtCmSdcStartHandler
// 地址：0x1b5050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcStartHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_30 = param_2;
  uStack_2c = param_3;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s cancelPending:%d","CsrBtCmSdcStartHandler",
                        *(undefined1 *)(param_1 + 0x16e));
  }
  if (*(char *)(param_1 + 0x16e) == '\0') {
    *(undefined4 *)(param_1 + 0x168) = 0x29;
    *(undefined1 *)(param_1 + 0x16d) = 1;
    sdc_open_search_req(CSR_BT_CM_IFACEQUEUE,&local_30);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s","csrBtCmSdcCancelledHandler");
    }
    puVar2 = *(undefined2 **)(param_1 + 0x158);
    local_24 = *(undefined4 *)(puVar2 + 2);
    uStack_20 = *(undefined4 *)(puVar2 + 4);
    *(undefined1 *)(param_1 + 0x16e) = 0;
    CsrBtCmSdcCloseIndMsgSend(*puVar2,*(undefined1 *)(param_1 + 0x16c),local_24,uStack_20,3,0xc);
    removeElementFromSdcList(param_1);
    CsrBtCmModeChangeReqMsgSend(param_1,local_24,uStack_20);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmSdcCancelledHandler",0x24c);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
