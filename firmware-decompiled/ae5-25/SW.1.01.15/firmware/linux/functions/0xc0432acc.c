// 功能：检查任务能否迁移到 CPU cgroup：遍历 cgroup_taskset，若任务为实时策略而目标组 RT 带宽关闭则返回 -EINVAL，否则允许。
// 名称：cpu_cgroup_can_attach
// 地址：0xc0432acc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0432b0c) */

undefined4 cpu_cgroup_can_attach(undefined4 param_1)

{
  int *piVar1;
  int aiStack_14 [2];

  piVar1 = (int *)cgroup_taskset_first(param_1,aiStack_14);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((piVar1[6] < 100) &&
       (*(int *)(aiStack_14[0] + 0x8c) == 0 && *(int *)(aiStack_14[0] + 0x88) == 0)) break;
    disableIRQinterrupts();
    if (*piVar1 == 0x800) {
      enableIRQinterrupts();
      return 0xffffffea;
    }
    enableIRQinterrupts();
    piVar1 = (int *)cgroup_taskset_next(param_1,aiStack_14);
  }
  return 0xffffffea;
}
