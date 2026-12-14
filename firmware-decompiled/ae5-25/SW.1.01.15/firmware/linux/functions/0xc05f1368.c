// 功能：注册 cpufreq 通知器：按通知器类型分别注册到 SRCU 链或阻塞通知链，并校验注册前提。
// 名称：cpufreq_register_notifier
// 地址：0xc05f1368
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_register_notifier(undefined4 param_1,int param_2)

{
  int iVar1;

  if (DAT_c0800d28 == 0) {
    if (DAT_c084afa4 == '\0') {
      warn_slowpath_null("drivers/cpufreq/cpufreq.c",0x6c9);
    }
    if (param_2 == 0) {
      mutex_lock(&DAT_c082c238);
      if (0 < _DAT_c084afa8) {
        mutex_unlock(&DAT_c082c238);
        return -0x10;
      }
      iVar1 = srcu_notifier_chain_register(0xc084af38,param_1);
      if (iVar1 == 0) {
        _DAT_c084afa8 = _DAT_c084afa8 + -1;
      }
      mutex_unlock(&DAT_c082c238);
      return iVar1;
    }
    if (param_2 == 1) {
      iVar1 = blocking_notifier_chain_register(&DAT_c082c260,param_1);
      return iVar1;
    }
  }
  return -0x16;
}
