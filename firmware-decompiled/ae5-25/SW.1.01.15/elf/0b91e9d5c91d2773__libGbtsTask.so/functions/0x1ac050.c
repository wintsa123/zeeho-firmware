// 功能：调用 CsrBtCmL2capDisconnectIndMsgSend 发送指示消息。
// 名称：CsrBtCmL2caFinalReleaseHandler
// 地址：0x1ac050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caFinalReleaseHandler
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5,
               undefined1 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar3 = *(int *)(param_2 + 0xc);
  puVar2 = (undefined4 *)(iVar3 + 0x38);
  local_2c = __stack_chk_guard;
  iVar1 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*puVar2,*(undefined4 *)(iVar3 + 0x3c));
  if (iVar1 == 0) {
    local_34 = *puVar2;
    uStack_30 = *(undefined4 *)(iVar3 + 0x3c);
    CsrBtCmL2capDisconnectIndMsgSend(param_1,param_2,param_4,param_5,param_6);
    if (param_3 == 0) {
      iVar1 = ap_is_log_enable();
    }
    else {
      CsrBtCmWriteAutoFlushTimeout(param_1,&local_34);
      iVar1 = ap_is_log_enable();
    }
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmL2caFinalReleaseHandler",0xb5);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0x17;
    *(short *)(param_1 + 0x1a0) = (short)param_4;
    *(undefined2 *)(param_1 + 0x1a2) = param_5;
    CsrBtCmDmWriteLpSettingsReqMsgSend(*puVar2,*(undefined4 *)(iVar3 + 0x3c),1);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
