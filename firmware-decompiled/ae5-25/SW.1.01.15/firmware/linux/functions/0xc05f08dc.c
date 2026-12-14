// 功能：快速读取指定 CPU 的最大允许频率：取得 policy 引用后返回 policy->max 并释放引用。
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
