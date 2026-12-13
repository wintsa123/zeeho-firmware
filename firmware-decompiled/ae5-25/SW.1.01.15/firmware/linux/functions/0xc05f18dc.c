// 功能：功能未能确认；可见对 cpufreq_cpu_get、down_read 的调用。
// 名称：cpufreq_get
// 地址：0xc05f18dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_get(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cpufreq_cpu_get();
  uVar2 = 0;
  if (iVar1 != 0) {
    down_read(iVar1 + 0xb0);
    uVar2 = __cpufreq_get(iVar1);
    up_read(iVar1 + 0xb0);
    kobject_put(iVar1 + 0x80);
  }
  return uVar2;
}
