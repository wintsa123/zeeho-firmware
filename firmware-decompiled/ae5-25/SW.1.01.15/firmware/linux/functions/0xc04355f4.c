// 功能：功能未能确认；可见对 cgroup_taskset_first、sched_move_task 的调用。
// 名称：cpu_cgroup_attach
// 地址：0xc04355f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_cgroup_attach(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];

  iVar1 = cgroup_taskset_first(param_1,auStack_14);
  while (iVar1 != 0) {
    sched_move_task();
    iVar1 = cgroup_taskset_next(param_1,auStack_14);
  }
  return;
}
