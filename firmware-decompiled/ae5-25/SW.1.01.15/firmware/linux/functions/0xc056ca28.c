// 功能：功能未能确认；可见对 kmem_cache_alloc、HintPreloadData 的调用。
// 名称：gckOS_AtomConstruct
// 地址：0xc056ca28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gckOS_AtomConstruct(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0,param_3,0xc0842494,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffffd;
  }
  piVar3 = (int *)(param_1 + 0x4c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  *param_2 = puVar2;
  *puVar2 = 0;
  return 0;
}
