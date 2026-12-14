// 功能：释放 [addr,end) 页表：沿 pgd/pud/pmd 递归下降，叶子通过 free_pud_range/pmd_range/pte_range 回收 PTE 页并记入 mmu_gather，跳过不完整的共享页表。
// 名称：free_pgd_range
// 地址：0xc047a32c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_pgd_range(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;

  param_2 = param_2 & 0xffe00000;
  if ((param_2 < param_4) && (param_2 = param_2 + 0x200000, param_2 == 0)) {
    return;
  }
  if (param_5 != 0) {
    if ((param_5 & 0xffe00000) == 0) {
      return;
    }
    uVar10 = param_3 - 1;
    if (uVar10 <= (param_5 & 0xffe00000) - 1) goto LAB_c047a366;
    param_3 = param_3 - 0x200000;
  }
  uVar10 = param_3 - 1;
LAB_c047a366:
  if (param_2 <= uVar10) {
    iVar8 = *(int *)(*param_1 + 0x24) + ((param_2 >> 0x15) + 1) * 8;
    do {
      iVar5 = _DAT_c08424f8;
      uVar7 = param_2 + 0x200000 & 0xffe00000;
      uVar12 = *(uint *)(iVar8 + -8);
      if (uVar7 - 1 < uVar10) {
        if (uVar12 != 0) goto joined_r0xc047a394;
        param_2 = uVar7;
      }
      else {
        uVar7 = param_3;
        if (uVar12 == 0) {
          return;
        }
joined_r0xc047a394:
        if ((uVar12 & 2) == 0) {
          uVar9 = uVar12 & 2;
          *(uint *)(iVar8 + -8) = uVar9;
          *(uint *)(iVar8 + -4) = uVar9;
          iVar3 = (uVar12 >> 0xc) * 0x20;
          iVar11 = iVar5 + iVar3;
          coprocessor_moveto(0xf,0,1,iVar8 + -8,in_cr7,in_cr10);
          piVar4 = (int *)(&DAT_c0834180 + (*(int *)(iVar5 + iVar3) >> 0x1f) * -0x2e0);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + -1;
          HintPreloadData(0xc0842440);
          do {
            ExclusiveAccess(0xc0842440);
            iVar5 = _DAT_c0842440 + -1;
            bVar1 = (bool)hasExclusiveAccess(0xc0842440);
          } while (!bVar1);
          _DAT_c0842440 = iVar5;
          if (param_1[1] == 0) {
            param_2 = param_2 & 0xffe00000;
            uVar6 = param_2 + 0xff000;
            uVar2 = param_2 + 0x100000;
            uVar12 = param_1[5];
            if (uVar6 < (uint)param_1[5]) {
              param_1[5] = uVar6;
              uVar12 = uVar6;
            }
            uVar6 = param_1[6];
            if ((uint)param_1[6] < uVar2) {
              param_1[6] = uVar2;
              uVar6 = uVar2;
            }
            if (uVar2 < uVar12) {
              param_1[5] = uVar2;
            }
            if (uVar6 < param_2 + 0x101000) {
              param_1[6] = param_2 + 0x101000;
            }
            iVar5 = param_1[7];
            if (iVar5 != param_1[8]) goto LAB_c047a43c;
            uVar12 = param_1[2];
            if (uVar12 == 0) goto LAB_c047a4aa;
            if (param_1[6] != 0) {
              v7wbi_flush_user_tlb_range(param_1[5],param_1[6],uVar12,&DAT_c0842418);
              uVar12 = 0;
              iVar5 = param_1[7];
              param_1[5] = -0x41000000;
              param_1[6] = 0;
            }
LAB_c047a4be:
            free_pages_and_swap_cache(param_1[9],iVar5,uVar12);
            param_1[7] = 0;
            if ((int *)param_1[9] == param_1 + 10) {
              iVar5 = __get_free_pages(0x2000200);
              uVar9 = param_1[7];
              if (iVar5 == 0) goto LAB_c047a4d2;
              param_1[9] = iVar5;
              uVar12 = 0x400;
              param_1[8] = 0x400;
            }
            else {
LAB_c047a4d2:
              uVar12 = param_1[8];
            }
            if (uVar9 != uVar12) {
              param_1[7] = uVar9 + 1;
              *(int *)(param_1[9] + uVar9 * 4) = iVar11;
            }
          }
          else {
            iVar5 = param_1[7];
            if (iVar5 == param_1[8]) {
LAB_c047a4aa:
              DataSynchronizationBarrier(6);
              uVar12 = (uint)*(byte *)(*param_1 + 0x160);
              coprocessor_moveto(0xf,0,2,uVar12,in_cr8,in_cr7);
              DataSynchronizationBarrier(7);
              iVar5 = param_1[7];
              goto LAB_c047a4be;
            }
LAB_c047a43c:
            param_1[7] = iVar5 + 1;
            *(int *)(param_1[9] + iVar5 * 4) = iVar11;
          }
          piVar4 = (int *)(*param_1 + 0x30);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + -1;
          param_2 = uVar7;
        }
        else {
          pmd_clear_bad(iVar8 + -8);
          param_2 = uVar7;
        }
      }
      iVar8 = iVar8 + 8;
    } while (param_3 != param_2);
  }
  return;
}
