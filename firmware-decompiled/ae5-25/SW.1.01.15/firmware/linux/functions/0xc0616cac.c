// 功能：功能未能确认；可见对 call_rcu_sched、kmem_cache_free 的调用。
// 名称：sock_destroy_inode
// 地址：0xc0616cac
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_destroy_inode(int param_1)

{
  call_rcu_sched(*(int *)(param_1 + -0x14) + 0x10);
  kmem_cache_free(DAT_c0800dec,param_1 + -0x20);
  return;
}
