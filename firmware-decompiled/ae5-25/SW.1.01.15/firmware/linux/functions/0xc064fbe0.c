// 功能：IPv4 路由 dst 的 RCU 释放回调：引用计数仍为正则直接返回；无外部引用时调用 dst_destroy 尝试销毁，若仍需释放内存则交给 __dst_free 完成回收。
// 名称：dst_rcu_free
// 地址：0xc064fbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_rcu_free(int param_1)

{
  if (0 < *(short *)(param_1 + 0x36)) {
    return;
  }
  if ((*(int *)(param_1 + 0x40) == 0) && (param_1 = dst_destroy(), param_1 == 0)) {
    return;
  }
  __dst_free(param_1);
  return;
}
