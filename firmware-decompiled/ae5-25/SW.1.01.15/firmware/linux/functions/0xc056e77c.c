// 功能：功能未能确认；可见对 kmem_cache_alloc、HintPreloadData 的调用。
// 名称：gckOS_CreateTimer
// 地址：0xc056e77c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_CreateTimer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;

  if (param_4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xfffffffd;
  }
  else {
    piVar4 = (int *)(param_1 + 0x4c);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    puVar2[0xc] = param_2;
    puVar2[0xd] = param_3;
    *puVar2 = 0xffffffe0;
    puVar2[1] = puVar2 + 1;
    puVar2[2] = puVar2 + 1;
    puVar2[3] = 0xc056b171;
    init_timer_key(puVar2 + 4,0x200000,0);
    puVar2[8] = puVar2;
    uVar3 = 0;
    *param_4 = puVar2;
    puVar2[7] = 0xc042c781;
  }
  return uVar3;
}
