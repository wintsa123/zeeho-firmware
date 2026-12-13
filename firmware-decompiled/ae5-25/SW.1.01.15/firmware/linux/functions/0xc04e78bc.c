// 功能：将调用转交给 kmem_cache_alloc。
// 名称：fuse_alloc_forget
// 地址：0xc04e78bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_alloc_forget(void)

{
  kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  return;
}
