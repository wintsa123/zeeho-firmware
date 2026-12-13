// 功能：功能未能确认；可见对 mutex_lock、warn_slowpath_null 的调用。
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
