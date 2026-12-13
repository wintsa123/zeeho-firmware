// 功能：功能未能确认；可见对 __zcomp_cpu_notifier_constprop_0、free_percpu 的调用。
// 名称：zcomp_destroy
// 地址：0xc0592e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void zcomp_destroy(undefined4 *param_1)

{
  __zcomp_cpu_notifier_constprop_0(param_1,4);
  free_percpu(*param_1);
  kfree(param_1);
  return;
}
