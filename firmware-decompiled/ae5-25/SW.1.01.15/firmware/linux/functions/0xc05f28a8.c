// 功能：功能未能确认；可见对 cpufreq_online 的调用。
// 名称：cpuhp_cpufreq_online
// 地址：0xc05f28a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpuhp_cpufreq_online(void)

{
  cpufreq_online();
  return 0;
}
