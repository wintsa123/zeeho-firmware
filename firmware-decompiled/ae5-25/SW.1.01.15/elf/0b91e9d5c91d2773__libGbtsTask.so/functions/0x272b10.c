// 功能：功能未能确认；可见对 SIG_SignalCreateConnectReq、SIGH_SignalSend 的调用。
// 名称：CID_FsmConnectReq
// 地址：0x272b10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectReq(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = SIG_SignalCreateConnectReq(*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x24));
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
