// 功能：功能未能确认；可见对 mutex_lock、srcu_notifier_chain_unregister 的调用。
// 名称：cpufreq_unregister_notifier
// 地址：0xc05f1404
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_unregister_notifier
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_c0800d28 == 0) {
    if (param_2 == 0) {
      mutex_lock(&DAT_c082c238);
      iVar1 = srcu_notifier_chain_unregister(0xc084af38,param_1);
      if (iVar1 == 0) {
        if (_DAT_c084afa8 < 0) {
          _DAT_c084afa8 = _DAT_c084afa8 + 1;
        }
        else {
          warn_slowpath_null("drivers/cpufreq/cpufreq.c",0x6fd);
        }
      }
      mutex_unlock(&DAT_c082c238);
      return iVar1;
    }
    if (param_2 == 1) {
      iVar1 = blocking_notifier_chain_unregister(&DAT_c082c260,param_1,0,param_4);
      return iVar1;
    }
  }
  return -0x16;
}
