// 功能：切换任务的命名空间代理：在 RCU 保护下将 task->nsproxy 指向新结构，并调用 free_nsproxy 释放旧结构引用。
// 名称：switch_task_namespaces
// 地址：0xc0430500
// 组件：Linux
// 反编译器：Ghidra 12.2

void switch_task_namespaces(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0x334);
  *(undefined4 *)(param_1 + 0x334) = param_2;
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      free_nsproxy();
      return;
    }
  }
  return;
}
