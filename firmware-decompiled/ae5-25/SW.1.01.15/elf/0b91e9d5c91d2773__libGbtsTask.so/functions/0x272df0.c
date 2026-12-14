// 功能：实现 CID_FsmConnectRspPnd：初始化、分配或创建对象并建立所需关联；调用 SIG_SignalCreateConnectRsp、SIGH_DuplicateSetResponse、SIGH_SignalSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
