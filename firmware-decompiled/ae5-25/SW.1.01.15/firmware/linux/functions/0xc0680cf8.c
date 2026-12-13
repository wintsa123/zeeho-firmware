// 功能：将调用转交给 call_rcu_sched。
// 名称：fib_free_table
// 地址：0xc0680cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_free_table(int param_1)

{
  call_rcu_sched(param_1 + 0x10,0xc067fe69);
  return;
}
