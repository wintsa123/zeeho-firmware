// 功能：功能未能确认；可见对 kmem_cache_alloc 的调用。
// 名称：gckOS_CreateSemaphore
// 地址：0xc056dd90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_CreateSemaphore(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffd;
  }
  *param_2 = puVar1;
  *puVar1 = 1;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  return 0;
}
