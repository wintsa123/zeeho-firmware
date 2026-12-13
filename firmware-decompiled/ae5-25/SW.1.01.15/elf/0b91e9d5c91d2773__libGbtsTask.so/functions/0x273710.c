// 功能：功能未能确认；可见对 SIG_SignalCreateDisconnectRsp、SIGH_DuplicateSetResponse 的调用。
// 名称：CID_FsmDisconnectIndCross
// 地址：0x273710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectIndCross(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = SIG_SignalCreateDisconnectRsp
                    (*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),*param_2);
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar3);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar3);
  L2CA_DisconnectCfm(param_1,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
