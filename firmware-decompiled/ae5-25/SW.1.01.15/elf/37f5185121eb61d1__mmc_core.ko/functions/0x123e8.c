// 功能：功能未能确认；可见对 kmem_cache_alloc、device_initialize 的调用。
// 名称：mmc_alloc_card
// 地址：0x123e8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * mmc_alloc_card(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)kmem_cache_alloc(_DAT_000211f8,0x24080c0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0xfffffff4;
  }
  else {
    *piVar1 = param_1;
    device_initialize(piVar1 + 2);
    piVar1[0xe] = param_2;
    piVar1[2] = param_1 + 8;
    piVar1[0x12] = (int)&_LANCHOR0;
    piVar1[0x4c] = (int)mmc_release_card;
  }
  return piVar1;
}
