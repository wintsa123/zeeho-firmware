// 功能：功能未能确认；可见对 kmem_cache_alloc、__memzero 的调用。
// 名称：mm_alloc
// 地址：0xc041d600
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mm_alloc(void)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c0837b80,0x24000c0);
  if (iVar1 == 0) {
    return;
  }
  __memzero(iVar1,0x1a0);
  mm_init_constprop_0(iVar1);
  return;
}
