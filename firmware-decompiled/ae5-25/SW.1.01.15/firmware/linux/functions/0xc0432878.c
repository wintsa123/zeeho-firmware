// 功能：功能未能确认；可见对 disableIRQinterrupts、sched_change_group 的调用。
// 名称：cpu_cgroup_fork
// 地址：0xc0432878
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_cgroup_fork(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  while( true ) {
    disableIRQinterrupts();
    if (*(int *)(param_1 + 0x14) != 2) break;
    do {
    } while (*(int *)(param_1 + 0x14) == 2);
  }
  sched_change_group(param_1,0,param_3,*(int *)(param_1 + 0x14),param_4);
  return;
}
