// 功能：功能未能确认；可见对 call_rcu_sched 的调用。
// 名称：fnhe_flush_routes
// 地址：0xc064fe98
// 组件：Linux
// 反编译器：Ghidra 12.2

void fnhe_flush_routes(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    call_rcu_sched(iVar1,0xc064fbe1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  call_rcu_sched(iVar1,0xc064fbe1);
  return;
}
