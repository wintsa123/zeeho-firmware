// 功能：把单个 struct page 插入 VMA 指定地址：校验页对齐、VMA 范围与 VM_MIXEDMAP 标志、pfn 与页一致性，加锁确认 PTE 为空后 set_pte_at 并返回 0/错误。
// 名称：insert_page
// 地址：0xc047ba88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 insert_page(int param_1,uint param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_24 [4];

  iVar6 = *(int *)(param_1 + 0x20);
  if ((int)(param_3[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_3[5] - 1);
  }
  else {
    puVar4 = param_3;
  }
  if ((int)(puVar4[1] << 0x1f) < 0) {
    uVar3 = 0xffffffea;
  }
  else {
    flush_dcache_page(param_3);
    piVar2 = (int *)__get_locked_pte(iVar6,param_2,auStack_24);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0xfffffff4;
    }
    else if (*piVar2 == 0) {
      if ((int)(param_3[5] << 0x1f) < 0) {
        puVar4 = (uint *)(param_3[5] - 1);
      }
      else {
        puVar4 = param_3;
      }
      puVar4 = puVar4 + 4;
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        bVar1 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar1);
      *puVar4 = *puVar4 + 1;
      if ((int)(param_3[5] << 0x1f) < 0) {
        puVar4 = (uint *)(param_3[5] - 1);
      }
      else {
        puVar4 = param_3;
      }
      if ((*puVar4 & 0x40000) == 0) {
        iVar5 = 0x144;
      }
      else {
        iVar5 = 0x150;
      }
      piVar7 = (int *)(iVar6 + iVar5);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      page_add_file_rmap(param_3,0);
      param_4 = param_4 | ((int)param_3 - _DAT_c08424f8 >> 5) * 0x1000;
      uVar3 = 0;
      if ((param_2 < 0xbf000000) && ((~param_4 & 0x103) == 0)) {
        __sync_icache_dcache(param_4);
        uVar3 = 0x800;
      }
      (*DAT_c078d024)(piVar2,param_4,uVar3);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffff0;
    }
  }
  return uVar3;
}
