// 功能：功能未能确认；可见对 sp_clk_set_ca7、sp_clk_get_ca7 的调用。
// 名称：sp_cpufreq_target
// 地址：0xc0551178
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_cpufreq_target(undefined4 param_1,int param_2)

{
  sp_clk_set_ca7(*(int *)(&DAT_c081d6e4 + param_2 * 0xc) * 1000);
  sp_clk_get_ca7();
  return 0;
}
