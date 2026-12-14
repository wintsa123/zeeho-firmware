// 功能：读取 Cortex-A7 时钟并转换为调频框架使用的频率单位。
// 名称：sp_cpufreq_get_cpu_frequency
// 地址：0xc0550f90
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sp_cpufreq_get_cpu_frequency(void)

{
  uint uVar1;

  uVar1 = sp_clk_get_ca7();
  return uVar1 / 1000;
}
