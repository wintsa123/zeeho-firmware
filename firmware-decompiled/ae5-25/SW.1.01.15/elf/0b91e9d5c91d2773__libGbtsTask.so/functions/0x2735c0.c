// 功能：功能未能确认；可见对 CID_DisconnectCleanup、SIG_SignalCreateDisconnectReq 的调用。
// 名称：CID_FsmDisconnectReqInternal
// 地址：0x2735c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectReqInternal(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  CID_DisconnectCleanup();
  uVar2 = SIG_SignalCreateDisconnectReq(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 8));
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  L2CA_DisconnectInd(param_1,0,*param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
