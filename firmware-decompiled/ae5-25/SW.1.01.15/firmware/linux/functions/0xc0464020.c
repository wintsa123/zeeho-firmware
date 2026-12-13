// 功能：将调用转交给 kmem_cache_alloc。
// 名称：mempool_alloc_slab
// 地址：0xc0464020
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_alloc_slab(undefined4 param_1,undefined4 param_2)

{
  kmem_cache_alloc(param_2,param_1);
  return;
}
