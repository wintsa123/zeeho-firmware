// 功能：neigh_parms 的 RCU 释放回调：对 parms-4 处的引用计数原子递减，计数归零时释放包含该 parms 的对象。
// 名称：neigh_rcu_free_parms
// 地址：0xc062f108
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_rcu_free_parms(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    kfree(param_1 + -0x24);
    return;
  }
  return;
}
