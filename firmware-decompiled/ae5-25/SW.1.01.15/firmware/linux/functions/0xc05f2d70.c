// 功能：返回回退调频策略对象 0xc082c3e8，以 performance 名称开头。
// 名称：cpufreq_fallback_governor
// 地址：0xc05f2d70
// 组件：Linux
// 反编译器：Ghidra 12.2

char * cpufreq_fallback_governor(void)

{
  return "performance";
}
