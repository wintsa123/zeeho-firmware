// 功能：将调用转交给 kmem_cache_free。
// 名称：mempool_free_slab
// 地址：0xc0464038
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_free_slab(undefined4 param_1,undefined4 param_2)

{
  kmem_cache_free(param_2,param_1);
  return;
}
