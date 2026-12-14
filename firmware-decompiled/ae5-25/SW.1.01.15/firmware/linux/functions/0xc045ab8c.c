// 功能：把源 cgroup 的全部任务迁移到目标 cgroup：持 cgroup_mutex 和 percpu_rwsem，遍历源 cgroup 的任务构造迁移集合并分阶段执行，最后清理 css_set 引用。
// 名称：cgroup_transfer_tasks
// 地址：0xc045ab8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045ac8e) */

int cgroup_transfer_tasks(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [44];

  puStack_4c = (undefined1 *)&puStack_50;
  puStack_50 = (undefined1 *)&puStack_50;
  if (((*(undefined1 **)(param_1 + 0xa8) == &DAT_c0841108) && (*(int *)(param_1 + 0x24) != 0)) &&
     (*(short *)(param_1 + 0x84) != 0)) {
    return -0x10;
  }
  mutex_lock(&DAT_c08175d8);
  percpu_down_write(&DAT_c08410c8);
  disableIRQinterrupts();
  for (piVar5 = *(int **)(param_2 + 0xac); (int *)(param_2 + 0xac) != piVar5;
      piVar5 = (int *)*piVar5) {
    if (*(char *)(piVar5[-1] + 0xa0) == '\0') {
      cgroup_migrate_add_src_part_0(piVar5[-1],param_1,&puStack_50);
    }
  }
  enableIRQinterrupts();
  iVar2 = cgroup_migrate_prepare_dst(&puStack_50);
  iVar4 = iVar2;
  if (iVar2 == 0) {
    do {
      while( true ) {
        css_task_iter_start(param_2,auStack_48);
        do {
          iVar3 = css_task_iter_next(auStack_48);
          if (iVar3 == 0) {
            css_task_iter_end(auStack_48);
            iVar4 = iVar2;
            goto LAB_c045ac14;
          }
        } while ((*(uint *)(iVar3 + 0xc) & 4) != 0);
        piVar5 = (int *)(iVar3 + 8);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        css_task_iter_end(auStack_48);
        iVar4 = cgroup_migrate(iVar3,0,*(undefined4 *)(param_1 + 0xa8));
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar6 + -1;
        if (iVar6 + -1 == 0) break;
        if (iVar4 != 0) goto LAB_c045ac14;
      }
      __put_task_struct(iVar3);
    } while (iVar4 == 0);
  }
LAB_c045ac14:
  cgroup_migrate_finish(&puStack_50);
  percpu_up_write(&DAT_c08410c8);
  mutex_unlock(&DAT_c08175d8);
  return iVar4;
}
