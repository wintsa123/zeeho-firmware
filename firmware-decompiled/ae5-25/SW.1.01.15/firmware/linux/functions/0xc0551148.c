// 功能：功能未能确认；可见对 printk 的调用。
// 名称：sp_cpufreq_notifier
// 地址：0xc0551148
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_cpufreq_notifier(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if (_DAT_c084819c != 0 && param_2 == 0) {
    printk("cpufreq=%u\n",*(undefined4 *)(param_3 + 8),param_3,_DAT_c084819c,param_4);
  }
  return 0;
}
