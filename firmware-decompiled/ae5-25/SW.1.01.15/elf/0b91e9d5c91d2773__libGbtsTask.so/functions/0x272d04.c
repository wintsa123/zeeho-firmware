// 功能：功能未能确认；可见对 SIG_SignalCreateConnectRsp、SIGH_DuplicateSetResponse 的调用。
// 名称：CID_FsmConnectRspNok
// 地址：0x272d04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectRspNok(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (*(short *)(param_2 + 8) == 1) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  uVar3 = SIG_SignalCreateConnectRsp
                    (*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),
                     *(short *)(param_2 + 8),uVar3,*(undefined1 *)(param_2 + 4));
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar3);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar3);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
