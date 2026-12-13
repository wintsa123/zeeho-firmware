// 功能：功能未能确认；可见对 SIG_SignalCreateConnectRsp、SIGH_DuplicateSetResponse 的调用。
// 名称：CID_FsmSmAccessCfmNok
// 地址：0x272d94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmSmAccessCfmNok(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = SIG_SignalCreateConnectRsp
                    (*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),3,0,
                     *(undefined1 *)(param_1 + 0x2a));
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar2);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  CID_Destroy(param_1,5,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
