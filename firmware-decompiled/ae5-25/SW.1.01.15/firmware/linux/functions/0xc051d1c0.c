// 功能：将调用转交给 kmem_cache_free。
// 名称：blk_free_queue_rcu
// 地址：0xc051d1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_free_queue_rcu(int param_1)

{
  kmem_cache_free(_DAT_c0847b00,param_1 + -0x3c0);
  return;
}
