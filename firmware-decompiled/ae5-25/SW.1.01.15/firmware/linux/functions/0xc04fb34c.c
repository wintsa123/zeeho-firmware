// 功能：释放 ipc_rcu 引用：原子递减 refcount，归零时用 call_rcu_sched 安排延迟释放。
// 名称：ipc_rcu_putref
// 地址：0xc04fb34c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_rcu_putref(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + -4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    call_rcu_sched(param_1 + -0xc);
    return;
  }
  return;
}
