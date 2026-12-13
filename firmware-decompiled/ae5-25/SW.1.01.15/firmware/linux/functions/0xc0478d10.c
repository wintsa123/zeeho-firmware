// 功能：功能未能确认；可见对 kmem_cache_alloc 的调用。
// 名称：__list_lru_init
// 地址：0xc0478d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __list_lru_init(int *param_1)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(undefined4 *)(iVar1 + 8) = 0;
  return 0;
}
