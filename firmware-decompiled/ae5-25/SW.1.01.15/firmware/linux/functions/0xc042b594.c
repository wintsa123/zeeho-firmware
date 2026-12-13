// 功能：功能未能确认；可见对 ida_destroy、kfree 的调用。
// 名称：rcu_free_pool
// 地址：0xc042b594
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_free_pool(int param_1)

{
  ida_destroy(param_1 + -0x30);
  if (*(int *)(param_1 + -0x14) != 0) {
    kfree();
  }
  kfree(param_1 + -0x1a8);
  return;
}
