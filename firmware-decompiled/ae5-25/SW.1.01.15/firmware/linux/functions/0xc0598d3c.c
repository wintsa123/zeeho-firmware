// 功能：功能未能确认；可见对 __kmalloc、kmem_cache_alloc 的调用。
// 名称：sdev_evt_alloc
// 地址：0xc0598d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdev_evt_alloc(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;

  if ((int)(param_2 << 0x1f) < 0) {
    puVar1 = (undefined4 *)__kmalloc(0xc,param_2 | 0x8000);
  }
  else {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = puVar1 + 1;
    puVar1[2] = puVar1 + 1;
  }
  return;
}
