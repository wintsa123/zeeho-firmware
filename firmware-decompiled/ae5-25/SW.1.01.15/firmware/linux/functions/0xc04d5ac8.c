// 功能：将调用转交给 kmem_cache_destroy。
// 名称：fat_cache_destroy
// 地址：0xc04d5ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fat_cache_destroy(void)

{
  kmem_cache_destroy(_DAT_c0845c1c);
  return;
}
