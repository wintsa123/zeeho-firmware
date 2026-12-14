// 功能：cpuset 迁移前检查：记录源 css，逐任务校验 task_can_attach、cap_task_setscheduler 等许可并递增迁移计数，失败则回滚已处理项。
// 名称：cpuset_can_attach
// 地址：0xc045c188
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c1b2) */
/* WARNING: Removing unreachable block (ram,0xc045c1b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpuset_can_attach(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iStack_1c;

  iVar1 = cgroup_taskset_first(param_1,&iStack_1c);
  _DAT_c08422ac = *(undefined4 *)(*(int *)(iVar1 + 0x418) + 0x28);
  mutex_lock(&DAT_c0817c30);
  iVar1 = cgroup_taskset_first(param_1,&iStack_1c);
  while (iVar1 != 0) {
    iVar2 = task_can_attach(iVar1,iStack_1c + 0x6c);
    if (iVar2 != 0) goto LAB_c045c1fa;
    iVar2 = cap_task_setscheduler(iVar1);
    if (iVar2 != 0) goto LAB_c045c1fa;
    iVar1 = cgroup_taskset_next(param_1,&iStack_1c);
  }
  iVar2 = 0;
  *(int *)(iStack_1c + 0x90) = *(int *)(iStack_1c + 0x90) + 1;
LAB_c045c1fa:
  mutex_unlock(&DAT_c0817c30);
  return iVar2;
}
