// 功能：dst 的 RCU 回收回调：先调用 dst_destroy，若仍被引用返回非 0，则调用 __dst_free 重新挂回延迟回收队列。
// 名称：dst_destroy_rcu
// 地址：0xc062e84c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_destroy_rcu(void)

{
  int iVar1;

  iVar1 = dst_destroy();
  if (iVar1 == 0) {
    return;
  }
  __dst_free();
  return;
}
