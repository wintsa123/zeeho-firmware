// 功能：功能未能确认；可见对 sendCkpd、CsrStrDup 的调用。
// 名称：CsrBtHfConnectedStateHfAnswerReqHandler
// 地址：0x1763f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateHfAnswerReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(char *)(iVar3 + 0xf) == '\x02') {
    sendCkpd();
  }
  else {
    uVar2 = CsrStrDup(&DAT_003134c8);
    CsrBtHfHsSendCmDataReq(param_1,4,uVar2);
  }
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x13;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
