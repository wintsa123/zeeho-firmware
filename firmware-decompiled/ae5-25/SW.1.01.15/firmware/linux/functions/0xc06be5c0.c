// 功能：功能未能确认；可见对 kfree、free_percpu 的调用。
// 名称：in6_dev_finish_destroy_rcu
// 地址：0xc06be5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void in6_dev_finish_destroy_rcu(int param_1)

{
  kfree(*(undefined4 *)(param_1 + -0x28));
  kfree(*(undefined4 *)(param_1 + -0x2c));
  free_percpu(*(undefined4 *)(param_1 + -0x30));
  kfree(param_1 + -400);
  return;
}
