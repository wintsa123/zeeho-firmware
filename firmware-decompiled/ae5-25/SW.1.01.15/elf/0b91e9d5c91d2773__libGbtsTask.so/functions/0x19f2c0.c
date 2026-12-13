// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmBnepModeChangeReqHandler
// 地址：0x19f2c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepModeChangeReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = returnBnepIdIndex(param_1,*(undefined2 *)(iVar3 + 2));
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepModeChangeReqHandler",0x7d2);
    }
  }
  else {
    if (param_1[iVar2 * 0xc + 0x18b] == 0x25) {
      CsrBtCmDmModeChangeReqMsgSend
                (2,iVar2,*(undefined1 *)(iVar3 + 4),param_1[iVar2 * 0xc + 0x18c],
                 param_1[iVar2 * 0xc + 0x18d]);
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_0019f37e;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepModeChangeReqHandler",0x7cd);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
LAB_0019f37e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
