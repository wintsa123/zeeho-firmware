// 功能：将调用转交给 kmem_cache_alloc。
// 名称：od_alloc
// 地址：0xc05f31e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void od_alloc(void)

{
  kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  return;
}
