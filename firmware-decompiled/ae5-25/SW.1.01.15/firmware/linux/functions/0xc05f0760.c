// 功能：调用驱动 fast_switch 回调以无锁方式切换频率：先把目标频率夹到 policy 的 min/max 之间再调用驱动回调。
// 名称：cpufreq_driver_fast_switch
// 地址：0xc05f0760
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpufreq_driver_fast_switch(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x24)) {
    param_2 = *(uint *)(param_1 + 0x24);
  }
  if (*(uint *)(param_1 + 0x28) <= param_2) {
    param_2 = *(uint *)(param_1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0xc05f0780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(_DAT_c084af30 + 0x2c))(param_1,param_2);
  return;
}
