// 功能：将调用转交给 kmem_cache_free。
// 名称：epi_rcu_free
// 地址：0xc04ba180
// 组件：Linux
// 反编译器：Ghidra 12.2

void epi_rcu_free(undefined4 param_1)

{
  kmem_cache_free(DAT_c0800a14,param_1);
  return;
}
