// 功能：释放 qdisc 的 RCU 回调：若 qdisc 带每 CPU 统计（标志位）则释放两个 per-CPU 计数器，并按记录的偏移值定位 qdisc 起始地址后 kfree。
// 名称：qdisc_rcu_free
// 地址：0xc063d678
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_rcu_free(int param_1)

{
  if (*(int *)(param_1 + -0x80) << 0x1a < 0) {
    free_percpu(*(undefined4 *)(param_1 + -0x48));
    free_percpu(*(undefined4 *)(param_1 + -0x44));
  }
  kfree((param_1 - *(int *)(param_1 + 8)) + -0x88);
  return;
}
