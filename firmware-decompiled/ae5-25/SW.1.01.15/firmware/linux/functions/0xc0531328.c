// 功能：RCU 回调：释放 radix 树节点回 slab 缓存
// 名称：radix_tree_node_rcu_free
// 地址：0xc0531328
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void radix_tree_node_rcu_free(int param_1)

{
  *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & 0xfffffffe;
  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffe;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + -4) = 0;
  *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) & 0xfffffffe;
  kmem_cache_free(_DAT_c08480d0,param_1 + -8);
  return;
}
