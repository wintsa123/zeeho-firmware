// 功能：worker 即将睡眠时更新池统计：读取 worker 的 pool 与 running 计数，增加 idle 计数并检查是否需要唤醒管理者补充 worker，返回是否已唤醒。
// 名称：wq_worker_sleeping
// 地址：0xc042caa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wq_worker_sleeping(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = kthread_data();
  if ((*(uint *)(iVar2 + 0x34) & 0x1c8) == 0) {
    piVar4 = *(int **)(iVar2 + 0x24);
    if (*piVar4 == 0) {
      piVar3 = piVar4 + 0x69;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if ((((iVar2 + -1 == 0) && (piVar4 + 5 != (int *)piVar4[5])) &&
          (piVar4 + 9 != (int *)piVar4[9])) && (piVar4[9] != 0)) {
        return *(undefined4 *)(piVar4[9] + 0x20);
      }
    }
    else if (DAT_c0834700 == '\0') {
      DAT_c0834700 = 1;
      warn_slowpath_null("kernel/workqueue.c",0x37c);
      return 0;
    }
  }
  return 0;
}
