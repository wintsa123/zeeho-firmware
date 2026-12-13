// 功能：功能未能确认；可见对 SIG_SignalCreateConnectRsp、SIGH_DuplicateSetResponse 的调用。
// 名称：CID_FsmConnectInd
// 地址：0x272b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectInd(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_1 + 10) = uVar2;
  iVar3 = __stack_chk_guard;
  uVar1 = *param_2;
  *(undefined1 *)(param_1 + 0x2a) = uVar1;
  uVar4 = SIG_SignalCreateConnectRsp(*(undefined2 *)(param_1 + 8),uVar2,1,2,uVar1);
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar4);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar4);
  CID_SendDMSMAccessReq(param_1,1);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
