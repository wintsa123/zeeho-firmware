// 功能：将调用转交给 kmem_cache_free。
// 名称：fasync_free
// 地址：0xc049d55c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fasync_free(undefined4 param_1)

{
  kmem_cache_free(DAT_c08009a4,param_1);
  return;
}
