// 功能：功能未能确认；可见对 kmem_cache_alloc、dma_pool_alloc 的调用。
// 名称：FUN_00010d04
// 地址：0x10d04
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00010d04(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int local_1c [2];

  piVar1 = (int *)kmem_cache_alloc(_DAT_0001b1f0,0x2088020);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = dma_pool_alloc(*(undefined4 *)(param_1 + 0x1a0),param_2,local_1c);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    __memzero(iVar2,0x60);
    piVar1[3] = (int)(piVar1 + 3);
    piVar1[4] = (int)(piVar1 + 3);
    piVar1[8] = (int)(piVar1 + 8);
    piVar1[9] = (int)(piVar1 + 8);
    piVar1[1] = local_1c[0];
    iVar2 = FUN_00010cd0(param_1,param_2);
    piVar1[7] = iVar2;
    if (iVar2 != 0) {
      return piVar1;
    }
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a0),*piVar1,piVar1[1]);
  }
  kfree(piVar1);
  return (int *)0x0;
}
