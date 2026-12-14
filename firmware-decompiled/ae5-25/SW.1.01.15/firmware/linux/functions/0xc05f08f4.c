// 功能：禁用 fast_switch 路径：加锁检查 policy 的 fast_switch 标志，若已启用则清零并递减全局启用计数。
// 名称：cpufreq_disable_fast_switch
// 地址：0xc05f08f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpufreq_disable_fast_switch(int param_1)

{
  mutex_lock(&DAT_c082c238);
  if (*(char *)(param_1 + 0xbd) != '\0') {
    *(undefined1 *)(param_1 + 0xbd) = 0;
    if (_DAT_c084afa8 < 1) {
      warn_slowpath_null("drivers/cpufreq/cpufreq.c",0x1e8);
    }
    else {
      _DAT_c084afa8 = _DAT_c084afa8 + -1;
    }
  }
  mutex_unlock(&DAT_c082c238);
  return;
}
