// 功能：pids 计数回退：原子递减 css 的 current 计数并同步 64 位高位，若计数变负则触发一次 WARN。
// 名称：pids_cancel.constprop.0
// 地址：0xc045bb30
// 组件：Linux
// 反编译器：Ghidra 12.2

void pids_cancel_constprop_0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x68);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *(int *)(param_1 + 0x6c) + ((*piVar2 != 0) - 1);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  *(int *)(param_1 + 0x6c) = iVar3;
  if ((iVar3 < 0) && (DAT_c0834747 == '\0')) {
    DAT_c0834747 = 1;
    warn_slowpath_null("kernel/cgroup_pids.c",0x68);
    return;
  }
  return;
}
