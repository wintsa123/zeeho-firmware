// 功能：结束 css_task_iter：把当前 css_set 从游标链表摘除并释放 css_set 引用，同时释放最后持有的任务引用。
// 名称：css_task_iter_end
// 地址：0xc045a870
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_task_iter_end(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x18) != 0) {
    disableIRQinterrupts();
    piVar3 = *(int **)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x20);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(undefined4 *)(param_1 + 0x20) = 0x100;
    *(undefined4 *)(param_1 + 0x24) = 0x200;
    put_css_set_locked(*(undefined4 *)(param_1 + 0x18));
    enableIRQinterrupts();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x1c) + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_task_struct();
      return;
    }
  }
  return;
}
