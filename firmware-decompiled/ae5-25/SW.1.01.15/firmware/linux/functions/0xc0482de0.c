// 功能：批量回收延迟释放的 vmap_area：从 vmap_purge_list 取出全部节点，汇总需刷新的地址范围并 flush_tlb_kernel_range，然后逐个释放 vmap_area 与更新统计。
// 名称：__purge_vmap_area_lazy
// 地址：0xc0482de0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __purge_vmap_area_lazy(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  bool bVar2;
  undefined4 **ppuVar3;
  undefined4 **ppuVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puStack_28;
  undefined4 *puStack_24;

  if ((param_3 != 0 || param_4 != 0) && (param_3 != 0)) {
    puVar11 = DAT_c0818c90 + -5;
    puStack_28 = &puStack_28;
    ppuVar3 = &puStack_28;
    puStack_24 = &puStack_28;
    ppuVar4 = &puStack_28;
    if ((undefined4 **)DAT_c0818c90 != &DAT_c0818c90) {
LAB_c0482ed6:
      do {
        puStack_24 = ppuVar4;
        puStack_28 = ppuVar3;
        if (puVar11[2] + puVar11[1] == 0x400 && puVar11[2] != 0x400) {
          if (puVar11[2] == 0x400 || puVar11[1] + puVar11[2] != 0x400) {
            puVar6 = puVar11 + 5;
            puVar11 = (undefined4 *)*puVar6 + -5;
            ppuVar3 = (undefined4 **)puStack_28;
            ppuVar4 = (undefined4 **)puStack_24;
            if ((undefined4 **)*puVar6 == &DAT_c0818c90) break;
            goto LAB_c0482ed6;
          }
          puVar11[1] = 0;
          puVar11[2] = 0x400;
          puVar11[3] = 0;
          puVar11[4] = 0x400;
          iVar14 = puVar11[5];
          piVar7 = (int *)puVar11[6];
          *(int **)(iVar14 + 4) = piVar7;
          *piVar7 = iVar14;
          puVar11[6] = 0x200;
          puVar11[9] = &puStack_28;
          puVar11[10] = puStack_24;
          puVar6 = puVar11 + 9;
          *puStack_24 = puVar11 + 9;
          puStack_24 = puVar6;
        }
        puVar6 = puVar11 + 5;
        puVar11 = (undefined4 *)*puVar6 + -5;
        ppuVar3 = (undefined4 **)puStack_28;
        ppuVar4 = (undefined4 **)puStack_24;
      } while ((undefined4 **)*puVar6 != &DAT_c0818c90);
    }
    puVar6 = (undefined4 *)*puStack_28;
    puVar11 = puStack_28;
    if (&puStack_28 != (undefined4 **)puStack_28) {
      do {
        puVar12 = puVar6;
        puVar6 = (undefined4 *)puVar11[1];
        puVar12[1] = puVar6;
        *puVar6 = puVar12;
        *puVar11 = 0x100;
        puVar11[1] = 0x200;
        free_vmap_block();
        puVar6 = (undefined4 *)*puVar12;
        puVar11 = puVar12;
      } while ((undefined4 **)puVar12 != &puStack_28);
    }
  }
  uVar10 = _DAT_c084252c;
  iVar14 = 0;
  HintPreloadData(0xc084252c);
  do {
    ExclusiveAccess(0xc084252c);
    bVar2 = (bool)hasExclusiveAccess(0xc084252c);
  } while (!bVar2);
  _DAT_c084252c = 0;
  if (uVar10 != 0) {
    puVar13 = (uint *)(uVar10 - 0x20);
    do {
      if (*puVar13 < *param_1) {
        *param_1 = *puVar13;
      }
      uVar5 = puVar13[1];
      uVar8 = *param_2;
      if (uVar8 < uVar5) {
        *param_2 = uVar5;
      }
      uVar9 = *puVar13;
      if (uVar8 < uVar5) {
        uVar5 = puVar13[1];
      }
      puVar1 = puVar13 + 8;
      puVar13 = (uint *)(*puVar1 - 0x20);
      iVar14 = iVar14 + (uVar5 - uVar9 >> 0xc);
    } while (*puVar1 != 0);
    if (iVar14 != 0) {
      HintPreloadData(0xc0842530);
      do {
        ExclusiveAccess(0xc0842530);
        bVar2 = (bool)hasExclusiveAccess(0xc0842530);
      } while (!bVar2);
      _DAT_c0842530 = _DAT_c0842530 - iVar14;
      v7wbi_flush_kern_tlb_range(*param_1,*param_2);
      puVar13 = (uint *)(uVar10 - 0x20);
      while (uVar10 != 0) {
        uVar10 = puVar13[8];
        __free_vmap_area(puVar13);
        puVar13 = (uint *)(uVar10 - 0x20);
      }
      return;
    }
  }
  if (param_4 != 0) {
    v7wbi_flush_kern_tlb_range(*param_1,*param_2);
  }
  return;
}
