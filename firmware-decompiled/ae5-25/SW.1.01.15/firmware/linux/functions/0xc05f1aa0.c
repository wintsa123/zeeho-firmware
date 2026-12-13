// 功能：功能未能确认；可见对 cpufreq_offline 的调用。
// 名称：cpuhp_cpufreq_offline
// 地址：0xc05f1aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpuhp_cpufreq_offline(void)

{
  cpufreq_offline();
  return 0;
}
