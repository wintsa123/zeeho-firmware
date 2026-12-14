// 功能：cpuset attach 取消回调：取 taskset 首任务，加 cpuset_mutex 递减任务 mm 迁移计数（task+0x90）并解锁。
// 名称：cpuset_cancel_attach
// 地址：0xc045c154
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c174) */

void cpuset_cancel_attach(undefined4 param_1)

{
  int iStack_c;

  cgroup_taskset_first(param_1,&iStack_c);
  mutex_lock(&DAT_c0817c30);
  *(int *)(iStack_c + 0x90) = *(int *)(iStack_c + 0x90) + -1;
  mutex_unlock(&DAT_c0817c30);
  return;
}
