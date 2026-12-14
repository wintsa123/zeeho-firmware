// 功能：启用 fast_switch：若 policy 支持 fast_switch 则加锁递增全局启用计数并置位 policy 标志，存在未就绪驱动时打印警告。
// 名称：cpufreq_enable_fast_switch
// 地址：0xc05f121c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpufreq_enable_fast_switch(int param_1)

{
  undefined4 *puVar1;

  if (*(char *)(param_1 + 0xbc) == '\0') {
    return;
  }
  mutex_lock(&DAT_c082c238);
  if (_DAT_c084afa8 < 0) {
    printk(&DAT_c077c574,*(undefined4 *)(param_1 + 0x10));
    printk(&DAT_c077c5ac);
    mutex_lock(0xc084af38);
    for (puVar1 = _DAT_c084afa0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      printk(&DAT_c077c5dc,*puVar1);
    }
    mutex_unlock(0xc084af38);
  }
  else {
    _DAT_c084afa8 = _DAT_c084afa8 + 1;
    *(undefined1 *)(param_1 + 0xbd) = 1;
  }
  mutex_unlock(&DAT_c082c238);
  return;
}
