// 功能：功能未能确认；可见对 cpufreq_cpu_get、mmiocpy 的调用。
// 名称：cpufreq_get_policy
// 地址：0xc05f0d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_get_policy(void *param_1,undefined4 param_2)

{
  void *__src;

  if ((param_1 == (void *)0x0) || (__src = (void *)cpufreq_cpu_get(param_2), __src == (void *)0x0))
  {
    return 0xffffffea;
  }
  mmiocpy(param_1,__src,0xe0);
  kobject_put((int)__src + 0x80);
  return 0;
}
