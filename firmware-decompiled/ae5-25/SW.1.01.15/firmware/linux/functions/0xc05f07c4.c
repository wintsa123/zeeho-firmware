// 功能：默认频率查询回调：调用 clk_get_rate 读取 policy->clk 的时钟频率并返回。
// 名称：cpufreq_generic_get
// 地址：0xc05f07c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cpufreq_generic_get(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  char in_CY;

  if (DAT_c082c3bc != 0) {
    uVar1 = param_1 + 0x1f & (int)param_1 >> 0x20;
    if (in_CY == '\0') {
      uVar1 = param_1;
    }
    if ((int)((*(uint *)(DAT_c082c3bc + ((int)uVar1 >> 5) * 4) >> (param_1 & 0x1f)) << 0x1f) < 0) {
      if (*(uint *)(DAT_c082c3bc + 0x14) < 0xfffff001) {
        uVar1 = clk_get_rate();
        return uVar1 / 1000;
      }
      pcVar2 = "clk";
      goto LAB_c05f0820;
    }
  }
  pcVar2 = "policy";
LAB_c05f0820:
  printk(&DAT_c077c470,"cpufreq_generic_get",pcVar2,param_1);
  return 0;
}
