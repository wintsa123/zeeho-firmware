// 功能：返回默认调频策略对象 0xc082c3e8，以 performance 名称开头。
// 名称：cpufreq_default_governor
// 地址：0xc05f2d64
// 组件：Linux
// 反编译器：Ghidra 12.2

char * cpufreq_default_governor(void)

{
  return "performance";
}
