// 功能：将调用转交给 call_rcu_sched。
// 名称：proc_destroy_inode
// 地址：0xc04c3b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_destroy_inode(int param_1)

{
  call_rcu_sched(param_1 + 0xa0,0xc04c3b8d);
  return;
}
