// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：release_dentry_name_snapshot
// 地址：0xc049fed4
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_dentry_name_snapshot(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if ((int *)*param_1 != param_1 + 1) {
    piVar2 = (int *)*param_1 + -2;
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      call_rcu_sched();
      return;
    }
  }
  return;
}
