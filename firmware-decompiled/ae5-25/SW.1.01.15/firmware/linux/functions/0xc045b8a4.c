// 功能：任务迁移进 freezer css 的回调：遍历 cgroup_taskset，为每个任务同步 css->flags 冻结位，调用 freeze_task/__thaw_task 并沿 cgroup 祖先链维护 freezing 计数与唤醒。
// 名称：freezer_attach
// 地址：0xc045b8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b8d6) */
/* WARNING: Removing unreachable block (ram,0xc045b8f0) */

void freezer_attach(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_14 [2];

  mutex_lock(&DAT_c0817704);
  iVar2 = cgroup_taskset_first(param_1,aiStack_14);
  iVar1 = aiStack_14[0];
joined_r0xc045b8be:
  do {
    if (iVar2 == 0) {
      mutex_unlock(&DAT_c0817704);
      return;
    }
    aiStack_14[0] = iVar1;
    if ((*(uint *)(iVar1 + 0x68) & 6) == 0) {
      __thaw_task();
    }
    else {
      freeze_task();
      while (iVar1 != 0) {
        if ((*(uint *)(iVar1 + 0x68) & 8) == 0) {
          iVar2 = cgroup_taskset_next(param_1,aiStack_14);
          iVar1 = aiStack_14[0];
          goto joined_r0xc045b8be;
        }
        *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) & 0xfffffff7;
        iVar1 = *(int *)(iVar1 + 0x24);
      }
    }
    iVar2 = cgroup_taskset_next(param_1,aiStack_14);
    iVar1 = aiStack_14[0];
  } while( true );
}
