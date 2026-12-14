// 功能：实现 CID_FsmConnectReq：初始化、分配或创建对象并建立所需关联；调用 SIG_SignalCreateConnectReq、SIGH_SignalSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
