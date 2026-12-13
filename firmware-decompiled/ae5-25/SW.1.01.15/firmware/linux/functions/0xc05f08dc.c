// 功能：功能未能确认；可见对 cpufreq_cpu_get、kobject_put 的调用。
// 名称：cpufreq_quick_get_max
// 地址：0xc05f08dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_quick_get_max(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cpufreq_cpu_get();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
    kobject_put(iVar1 + 0x80);
  }
  return uVar2;
}
