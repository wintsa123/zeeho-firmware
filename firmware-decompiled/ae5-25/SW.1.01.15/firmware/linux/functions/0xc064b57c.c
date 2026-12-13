// 功能：功能未能确认；可见对 nfqnl_flush、kfree 的调用。
// 名称：instance_destroy_rcu
// 地址：0xc064b57c
// 组件：Linux
// 反编译器：Ghidra 12.2

void instance_destroy_rcu(int param_1)

{
  nfqnl_flush(param_1 + -8,0);
  kfree(param_1 + -8);
  module_put(0);
  return;
}
