// 功能：取消任务已登记的 task_work：关中断遍历 task->task_works 链表，按回调函数指针匹配并摘除，返回节点或空。
// 名称：task_work_cancel
// 地址：0xc042e85c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * task_work_cancel(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  if (*(int *)(param_1 + 0x374) == 0) {
    return (int *)0x0;
  }
  disableIRQinterrupts();
  piVar5 = *(int **)(param_1 + 0x374);
  if (piVar5 != (int *)0x0) {
    piVar4 = (int *)(param_1 + 0x374);
    do {
      piVar3 = piVar5;
      if (piVar5[1] == param_2) {
        HintPreloadData(piVar4);
        iVar6 = *piVar5;
        do {
          ExclusiveAccess(piVar4);
          piVar7 = (int *)*piVar4;
          bVar2 = false;
          if (piVar7 == piVar5) {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
            bVar2 = true;
            if (bVar1) {
              bVar2 = false;
              *piVar4 = iVar6;
            }
          }
        } while (bVar2);
        piVar3 = piVar4;
        if (piVar5 == piVar7) {
          return piVar5;
        }
      }
      piVar4 = piVar3;
      piVar5 = (int *)*piVar4;
    } while (piVar5 != (int *)0x0);
  }
  return (int *)0x0;
}
