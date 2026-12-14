// 功能：在源/目标 css_set 之间移动任务：更新源 css_set 的 populated 计数、摘除旧任务链、逐级调整 cgroup populated，并修正 task->cgroups 与并发中的 css_task_iter 链表。
// 名称：css_set_move_task
// 地址：0xc0458d04
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_set_move_task(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar1 = param_4;
  if (((param_3 != 0) && ((int *)(param_3 + 0xc) == *(int **)(param_3 + 0xc))) &&
     ((int *)(param_3 + 0x14) == *(int **)(param_3 + 0x14))) {
    piVar3 = (int *)(param_3 + 0x1c);
    piVar4 = (int *)*piVar3;
    if (piVar3 != piVar4) {
      do {
        cgroup_update_populated(piVar4[-4],1);
        piVar4 = (int *)*piVar4;
      } while (piVar3 != piVar4);
      iVar2 = *(int *)(param_1 + 0x41c);
      goto joined_r0xc0458e12;
    }
  }
  iVar2 = *(int *)(param_1 + 0x41c);
joined_r0xc0458e12:
  if (param_2 == 0) {
    if ((param_1 + 0x41c != iVar2) && (DAT_c0834743 == '\0')) {
      DAT_c0834743 = '\x01';
      warn_slowpath_null("kernel/cgroup.c",0x304,1,&DAT_c083473d,iVar1);
    }
  }
  else {
    iVar5 = param_1 + 0x41c;
    if ((iVar5 == iVar2) && (DAT_c0834742 == '\0')) {
      DAT_c0834742 = '\x01';
      warn_slowpath_null("kernel/cgroup.c",0x2f2,1,&DAT_c083473d,iVar1);
    }
    piVar3 = *(int **)(param_2 + 0x98);
    piVar4 = (int *)*piVar3;
    while ((int *)(param_2 + 0x98) != piVar3) {
      if (iVar5 == piVar3[-5]) {
        css_task_iter_advance();
      }
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    piVar3 = *(int **)(param_1 + 0x420);
    iVar2 = *(int *)(param_1 + 0x41c);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int *)(param_1 + 0x41c) = iVar5;
    *(int *)(param_1 + 0x420) = iVar5;
    if (((int *)(param_2 + 0xc) == *(int **)(param_2 + 0xc)) &&
       ((int *)(param_2 + 0x14) == *(int **)(param_2 + 0x14))) {
      for (piVar3 = *(int **)(param_2 + 0x1c); (int *)(param_2 + 0x1c) != piVar3;
          piVar3 = (int *)*piVar3) {
        cgroup_update_populated(piVar3[-4],0);
      }
    }
  }
  if (param_3 != 0) {
    if ((*(int *)(param_1 + 0xc) << 0x1d < 0) && (DAT_c0834744 == '\0')) {
      DAT_c0834744 = '\x01';
      warn_slowpath_null("kernel/cgroup.c",0x30e,1,&DAT_c083473d,iVar1);
    }
    iVar1 = param_3 + 0x14;
    *(int *)(param_1 + 0x418) = param_3;
    if (param_4 == 0) {
      iVar1 = param_3 + 0xc;
    }
    piVar3 = *(int **)(iVar1 + 4);
    *(int *)(iVar1 + 4) = param_1 + 0x41c;
    *(int *)(param_1 + 0x41c) = iVar1;
    *(int **)(param_1 + 0x420) = piVar3;
    *piVar3 = param_1 + 0x41c;
  }
  return;
}
