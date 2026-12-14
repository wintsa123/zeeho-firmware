// 功能：释放 swap entry 并清理对应 cache：swap_info_get 后 swap_entry_free 递减计数，必要时查找 swap cache 页；若页无剩余 swap 引用且非 writeback 则 delete_from_swap_cache、置脏并释放 page 引用。
// 名称：free_swap_and_cache
// 地址：0xc0488348
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool free_swap_and_cache(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  char cVar7;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar8;

  if (0x3bffffff < param_1) {
    return true;
  }
  iVar2 = swap_info_get();
  if ((iVar2 != 0) && (iVar3 = swap_entry_free(iVar2,param_1,1), iVar3 == 0x40)) {
    uVar8 = pagecache_get_page(&UNK_c0818e90 + (param_1 >> 0x19) * 0x44,param_1 & 0x1ffffff,0);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    puVar6 = (uint *)uVar8;
    if (puVar6 != (uint *)0x0) {
      if ((int)(puVar6[5] << 0x1f) < 0) {
        puVar5 = (uint *)(puVar6[5] - 1);
      }
      else {
        puVar5 = puVar6;
      }
      disableIRQinterrupts();
      uVar4 = *puVar5;
      *puVar5 = uVar4 | 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      iVar3 = uVar4 << 0x1f;
      if (iVar3 < 0) {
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
        goto LAB_c048836c;
      }
    }
    cVar7 = '\0';
    if (puVar6 != (uint *)0x0) {
      if (((int)(*puVar6 << 0x10) < 0) && (-1 < (int)(*puVar6 << 0x12))) {
        uVar8 = page_mapped(puVar6);
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        if (((int)uVar8 == 0) ||
           (cVar7 = SBORROW4(_DAT_c084320c,_DAT_c0843208 * 2), _DAT_c0843208 * 2 < _DAT_c084320c)) {
          delete_from_swap_cache(puVar6);
          uVar4 = puVar6[5];
          iVar3 = uVar4 << 0x1f;
          if (iVar3 < 0) {
            puVar5 = (uint *)(uVar4 - 1);
          }
          else {
            puVar5 = puVar6;
          }
          iVar3 = (uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar4 & 2) != 0) << 2 |
                               cVar7 << 1 | in_Q) << 0x1b;
          disableIRQinterrupts();
          *puVar5 = *puVar5 | 0x10;
        }
      }
      unlock_page(puVar6,iVar3);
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
    }
  }
LAB_c048836c:
  return iVar2 != 0;
}
