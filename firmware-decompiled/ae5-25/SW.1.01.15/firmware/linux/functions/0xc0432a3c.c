// 功能：将调用转交给 sched_free_group。
// 名称：sched_free_group_rcu
// 地址：0xc0432a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_free_group_rcu(int param_1)

{
  sched_free_group(param_1 + -200);
  return;
}
