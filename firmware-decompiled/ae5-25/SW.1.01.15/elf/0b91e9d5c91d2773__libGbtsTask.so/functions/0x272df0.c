// 功能：功能未能确认；可见对 SIG_SignalCreateConnectRsp、SIGH_DuplicateSetResponse 的调用。
// 名称：CID_FsmConnectRspPnd
// 地址：0x272df0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectRspPnd(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = SIG_SignalCreateConnectRsp
                    (*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),1,2,
                     *(undefined1 *)(param_2 + 4));
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar2);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
