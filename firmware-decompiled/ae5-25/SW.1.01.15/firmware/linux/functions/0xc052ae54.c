// 功能：blkg 的 RCU 释放回调：递减引用并在满足条件时通知各 policy 释放 pd，最终调用 blkg_free 释放结构。
// 名称：__blkg_release_rcu
// 地址：0xc052ae54
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blkg_release_rcu(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + -0xcc);
  if (-1 < *(int *)(iVar4 + 0x3c) << 0x1f) {
    piVar2 = *(int **)(iVar4 + 0xc);
    if (((uint)piVar2 & 3) == 0) {
      disableIRQinterrupts();
      *piVar2 = *piVar2 + -1;
    }
    else {
      piVar2 = (int *)(iVar4 + 8);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)(iVar4 + 0x10))();
      }
    }
  }
  iVar4 = *(int *)(param_1 + -0xc4);
  if (iVar4 != 0) {
    if ((*(int *)(iVar4 + 0x50) < 1) && (DAT_c08347c2 == '\0')) {
      DAT_c08347c2 = '\x01';
      warn_slowpath_null("include/linux/blk-cgroup.h",0x171);
    }
    piVar2 = (int *)(iVar4 + 0x50);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      call_rcu_sched(iVar4 + 0xe0,0xc052ae55);
    }
  }
  piVar2 = (int *)(*(int *)(param_1 + -200) + 4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    kfree();
  }
  if (param_1 + -0xe0 == 0) {
    return;
  }
  blkg_free_part_0(param_1 + -0xe0);
  return;
}
