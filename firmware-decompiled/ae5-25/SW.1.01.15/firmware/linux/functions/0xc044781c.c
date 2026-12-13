// 功能：将调用转交给 cleanup_timers。
// 名称：posix_cpu_timers_exit_group
// 地址：0xc044781c
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_cpu_timers_exit_group(int param_1)

{
  cleanup_timers(*(int *)(param_1 + 0x338) + 0x100);
  return;
}
