// 功能：功能未能确认；可见对 cpufreq_freq_transition_begin、cpufreq_freq_transition_end 的调用。
// 名称：cpufreq_out_of_sync
// 地址：0xc05f1818
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_out_of_sync(int param_1,undefined4 param_2)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = *(undefined4 *)(param_1 + 0x2c);
  uStack_10 = param_2;
  cpufreq_freq_transition_begin(param_1,auStack_18);
  cpufreq_freq_transition_end(param_1,auStack_18,0);
  return;
}
