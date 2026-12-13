// 功能：将调用转交给 kmem_cache_free。
// 名称：k_itimer_rcu_free
// 地址：0xc0446268
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void k_itimer_rcu_free(int param_1)

{
  kmem_cache_free(_DAT_c084088c,param_1 + -0x40);
  return;
}
