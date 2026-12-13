// 功能：功能未能确认；可见对 kmem_cache_alloc、printk 的调用。
// 名称：dmem_init_pool
// 地址：0xc048f550
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dmem_init_pool(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar2 == (int *)0x0) {
    printk(&DAT_c07555d0,"dmem_init_pool",param_2);
    return 0xfffffff4;
  }
  iVar3 = __kmalloc(param_1[2] << 3,0x24080c0);
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    printk(&DAT_c07555fc,"dmem_init_pool");
    kfree(piVar2);
    return 0xfffffff4;
  }
  if (param_1[2] != 0) {
    uVar4 = 0;
    while( true ) {
      iVar1 = uVar4 * 8;
      *(int **)(iVar3 + uVar4 * 8) = param_1;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar3 + iVar1 + 4) = 0;
      if ((uint)param_1[2] <= uVar4) break;
      iVar3 = *piVar2;
    }
  }
  *(int **)(*param_1 + param_2 * 4) = piVar2;
  return 0;
}
