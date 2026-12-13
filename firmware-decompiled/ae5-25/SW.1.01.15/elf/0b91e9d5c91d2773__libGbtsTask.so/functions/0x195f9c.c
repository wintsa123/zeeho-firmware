// 功能：调用 CsrBtCmBnepCancelConnectAcceptCfmMsgSend 发送确认消息。
// 名称：CsrBtCmBnepCancelConnectAcceptReqHandler
// 地址：0x195f9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepCancelConnectAcceptReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = returnReserveBnepIdIndex();
  if (iVar2 == 0xff) {
    CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)(param_1 + 0x7ba),0xb,0xc);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepCancelConnectAcceptReqHandler",0x175);
    }
    if (iVar1 == __stack_chk_guard) {
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
  }
  else {
    iVar2 = param_1 + iVar2 * 0x30;
    *(int *)(param_1 + 0x7ac) = iVar2 + 0x62c;
    *(undefined4 *)(iVar2 + 0x62c) = 0x21;
    *(undefined1 *)(param_1 + 0x7b8) = 2;
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar2 = __stack_chk_guard;
    *puVar3 = 0x103;
    puVar3[4] = 0xb0f;
    *(undefined4 *)(puVar3 + 2) = 0x4088;
    if (iVar1 == iVar2) {
      CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
