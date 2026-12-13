// 功能：功能未能确认；可见对 down_write、__cpufreq_driver_target 的调用。
// 名称：cpufreq_driver_target
// 地址：0xc05f1f24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_driver_target(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  down_write(param_1 + 0xb0);
  uVar1 = __cpufreq_driver_target(param_1,param_2,param_3);
  up_write(param_1 + 0xb0);
  return uVar1;
}
