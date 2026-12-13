// 功能：功能未能确认；可见对 pagecache_get_page、__alloc_pages_nodemask 的调用。
// 名称：__read_swap_cache_async
// 地址：0xc0486c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __read_swap_cache_async
                 (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  puVar6 = (uint *)0x0;
  *param_5 = 0;
  do {
    while( true ) {
      puVar2 = (uint *)pagecache_get_page(&UNK_c0818e90 + (param_1 >> 0x19) * 0x44,
                                          param_1 & 0x1ffffff,0,0,param_4);
      if (puVar2 != (uint *)0x0) {
        if (puVar6 == (uint *)0x0) {
          return puVar2;
        }
        goto LAB_c0486d5e;
      }
      if ((puVar6 == (uint *)0x0) &&
         (puVar6 = (uint *)__alloc_pages_nodemask(param_2,0,&DAT_c0834478,0), puVar6 == (uint *)0x0)
         ) {
        return (uint *)0x0;
      }
      iVar3 = radix_tree_maybe_preload(param_2 & 0x24000c0);
      if (iVar3 != 0) goto LAB_c0486d5a;
      iVar3 = swapcache_prepare(param_1);
      if (iVar3 != -0x11) break;
      _cond_resched();
    }
    if (iVar3 != 0) {
      puVar2 = (uint *)0x0;
      goto LAB_c0486d5e;
    }
    if ((int)(puVar6[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar6[5] - 1);
    }
    else {
      puVar2 = puVar6;
    }
    *puVar2 = *puVar2 | 1;
    if ((int)(puVar6[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar6[5] - 1);
    }
    else {
      puVar2 = puVar6;
    }
    *puVar2 = *puVar2 | 0x40000;
    iVar3 = __add_to_swap_cache(puVar6,param_1);
    if (iVar3 == 0) {
      lru_cache_add_anon(puVar6);
      *param_5 = 1;
      return puVar6;
    }
    if ((int)(puVar6[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar6[5] - 1);
    }
    else {
      puVar2 = puVar6;
    }
    *puVar2 = *puVar2 & 0xfffffffe;
    swapcache_free(param_1);
  } while (iVar3 != -0xc);
LAB_c0486d5a:
  puVar2 = (uint *)0x0;
LAB_c0486d5e:
  if ((int)(puVar6[5] << 0x1f) < 0) {
    puVar6 = (uint *)(puVar6[5] - 1);
  }
  puVar5 = puVar6 + 4;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar4 = *puVar5;
    bVar1 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar1);
  *puVar5 = uVar4 - 1;
  if (uVar4 - 1 == 0) {
    __put_page(puVar6);
  }
  return puVar2;
}
