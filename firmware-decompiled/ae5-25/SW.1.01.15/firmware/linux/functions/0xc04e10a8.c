// 功能：将调用转交给 call_rcu_sched。
// 名称：fuse_dentry_release
// 地址：0xc04e10a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_dentry_release(int param_1)

{
  call_rcu_sched(*(undefined4 *)(param_1 + 100),0);
  return;
}
