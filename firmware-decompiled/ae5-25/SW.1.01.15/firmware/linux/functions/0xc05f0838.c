// 功能：功能未能确认；可见对 warn_slowpath_null、disableIRQinterrupts 的调用。
// 名称：cpufreq_cpu_get
// 地址：0xc05f0838
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * cpufreq_cpu_get(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = DAT_c082c3bc;
  if (param_1 != 0) {
    warn_slowpath_null("drivers/cpufreq/cpufreq.c",0xeb,param_3,param_4,param_4);
    return (uint *)0x0;
  }
  disableIRQinterrupts();
  puVar2 = (uint *)0x0;
  if ((_DAT_c084af30 != 0) && (puVar2 = puVar1, DAT_c082c3bc != (uint *)0x0)) {
    if ((*DAT_c082c3bc & 1) == 0) {
      puVar2 = (uint *)0x0;
    }
    else {
      kobject_get(DAT_c082c3bc + 0x20);
    }
  }
  return puVar2;
}
