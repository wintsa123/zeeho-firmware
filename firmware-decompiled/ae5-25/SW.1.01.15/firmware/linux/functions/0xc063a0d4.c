// 功能：reuseport 组结构的 RCU 回收回调：若组上挂有 BPF 程序则调用 bpf_prog_destroy 释放，再 kfree 组内存。
// 名称：reuseport_free_rcu
// 地址：0xc063a0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void reuseport_free_rcu(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    bpf_prog_destroy();
  }
  kfree(param_1);
  return;
}
