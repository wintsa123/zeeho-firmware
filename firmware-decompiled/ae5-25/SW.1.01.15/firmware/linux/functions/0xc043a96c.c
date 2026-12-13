// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：cpufreq_add_update_util_hook
// 地址：0xc043a96c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_add_update_util_hook(undefined4 param_1,int *param_2,int param_3)

{
  if (param_3 == 0 || param_2 == (int *)0x0) {
    warn_slowpath_null("kernel/sched/cpufreq.c",0x26);
    return;
  }
  if (DAT_c080a3b0 == (int *)0x0) {
    *param_2 = param_3;
    DAT_c080a3b0 = param_2;
    return;
  }
  warn_slowpath_null("kernel/sched/cpufreq.c",0x29);
  return;
}
