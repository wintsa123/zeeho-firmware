// 功能：功能未能确认；可见对 task_rcu_dereference、HintPreloadData 的调用。
// 名称：try_get_task_struct
// 地址：0xc0420dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void try_get_task_struct(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = task_rcu_dereference();
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
