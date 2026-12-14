// 功能：CPU 热插拔下线回调：调用 cpufreq_offline 处理目标 CPU 并返回 0。
// 名称：cpuhp_cpufreq_offline
// 地址：0xc05f1aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpuhp_cpufreq_offline(void)

{
  cpufreq_offline();
  return 0;
}
