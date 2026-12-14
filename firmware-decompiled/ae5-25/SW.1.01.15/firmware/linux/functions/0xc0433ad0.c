// 功能：把任务加入唤醒队列：以原子比较交换设置 task->wake_q.next 并链入队列头，供解锁后批量唤醒。
// 名称：wake_q_add
// 地址：0xc0433ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_q_add(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)(param_2 + 900);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar5 = *piVar4;
    bVar2 = false;
    if (iVar5 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar4 = 1;
      }
    }
  } while (bVar2);
  if (iVar5 == 0) {
    piVar3 = (int *)(param_2 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
    **(undefined4 **)(param_1 + 4) = piVar4;
    *(int **)(param_1 + 4) = piVar4;
  }
  return;
}
