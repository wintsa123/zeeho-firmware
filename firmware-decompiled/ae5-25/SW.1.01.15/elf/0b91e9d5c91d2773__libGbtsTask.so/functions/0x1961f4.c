// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：CsrBtCmBnepConnectErrorIndHandler
// 地址：0x1961f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectErrorIndHandler
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined2 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined2 param_10,undefined2 param_11)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x7c4) = 0;
  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,param_2,param_3);
  if (iVar2 == 0) {
    CsrBtCmBnepClearBnepTableIndex(param_4);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepConnectErrorIndHandler",0x1e1);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
  else {
    *(undefined2 *)(param_1 + 0x1a0) = param_10;
    *(undefined2 *)(param_1 + 0x1a2) = param_11;
    CsrBtCmDmWriteLpSettingsReqMsgSend(*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmBnepConnectIndMsgSend(param_1,*(undefined2 *)(param_1 + 0x7ba),param_5,param_8);
  return;
}
