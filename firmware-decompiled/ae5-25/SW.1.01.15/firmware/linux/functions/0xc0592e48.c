// 功能：功能未能确认；可见对 zcomp_available_algorithm、kmem_cache_alloc 的调用。
// 名称：zcomp_create
// 地址：0xc0592e48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * zcomp_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r2;
  int *piVar3;

  iVar1 = zcomp_available_algorithm();
  piVar3 = (int *)&DAT_ffffffea;
  if (iVar1 != 0) {
    piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,extraout_r2,0xc0842494,param_4);
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)&DAT_fffffff4;
    }
    else {
      piVar2[4] = param_1;
      piVar2[1] = -0x3fa6d317;
      iVar1 = __alloc_percpu(4);
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        iVar1 = __zcomp_cpu_notifier_constprop_0(piVar2,3);
        if (iVar1 != 0x8002) {
          return piVar2;
        }
        __zcomp_cpu_notifier_constprop_0(piVar2,4);
      }
      piVar3 = (int *)&DAT_fffffff4;
      kfree(piVar2);
    }
  }
  return piVar3;
}
