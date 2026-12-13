// 功能：功能未能确认；可见对 kmem_cache_alloc、kfree 的调用。
// 名称：sdio_alloc_func
// 地址：0x1875c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * sdio_alloc_func(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)kmem_cache_alloc(_DAT_000211f0,0x24080c0);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0xfffffff4;
  }
  else {
    iVar2 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
    piVar1[0x58] = iVar2;
    if (iVar2 == 0) {
      piVar3 = (int *)0xfffffff4;
      kfree(piVar1);
    }
    else {
      *piVar1 = param_1;
      device_initialize(piVar1 + 2);
      piVar1[2] = param_1 + 8;
      piVar1[0x12] = (int)&_LANCHOR0;
      piVar1[0x4c] = (int)sdio_release_func;
      piVar3 = piVar1;
    }
  }
  return piVar3;
}
