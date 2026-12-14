// 功能：通用频率表校验回调：确认 policy->freq_table 存在后调用 cpufreq_frequency_table_verify。
// 名称：cpufreq_generic_frequency_table_verify
// 地址：0xc05f2ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_generic_frequency_table_verify(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x70) == 0) {
    return 0xffffffed;
  }
  uVar1 = cpufreq_frequency_table_verify();
  return uVar1;
}
