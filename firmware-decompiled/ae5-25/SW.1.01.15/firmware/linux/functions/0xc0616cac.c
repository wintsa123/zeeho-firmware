// 功能：销毁 socket inode：通过 call_rcu_sched 延迟释放关联结构，并从 sock_inode_cache 释放 inode。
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
