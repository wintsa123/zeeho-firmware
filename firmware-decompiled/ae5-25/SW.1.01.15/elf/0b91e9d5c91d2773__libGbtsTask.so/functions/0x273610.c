// 功能：功能未能确认；可见对 SIG_SignalCreateDisconnectRsp、SIGH_DuplicateSetResponse 的调用。
// 名称：CID_FsmDisconnectIndInternal
// 地址：0x273610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectIndInternal(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = SIG_SignalCreateDisconnectRsp
                    (*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),*param_2);
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar2);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
