// 功能：释放 dentry 名字快照：若快照指向外置 external_name 则 release_dentry_name 递减引用计数并在归零时 call_rcu_sched 延迟释放，内联名字无需操作。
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
