// 功能：销毁压缩器：先释放各 CPU 压缩流，再释放 per-cpu 空间和 zcomp 结构。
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
