// 功能：smaps_pte_range：smaps 的 PTE 区间统计；逐页按 present/swap 及 PageAnon/PageKsm/PageSwapBacked 等属性累加 Rss/Pss/Shared/Private/Referenced/Anonymous/Swap 字段，PSS 按映射计数折算，swap 项调用 swp_swapcount。
// 名称：smaps_pte_range
// 地址：0xc04c3004
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 smaps_pte_range(uint *param_1,uint param_2,uint param_3,int param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  bool bVar10;
  undefined8 uVar11;

  if (param_2 != param_3) {
    iVar4 = ((param_2 & 0x1fffff) >> 0xc) * 4 + -4;
    puVar9 = (uint *)((*param_1 & 0xfffff000) + 0x7f000000 + iVar4);
    do {
      puVar9 = puVar9 + 1;
      uVar5 = *puVar9;
      piVar2 = *(int **)(param_4 + 0x18);
      piVar8 = *(int **)(param_4 + 0x1c);
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar11 = vm_normal_page(piVar2,param_2);
LAB_c04c3088:
        iVar4 = (int)((ulonglong)uVar11 >> 0x20);
        piVar2 = (int *)uVar11;
        if (piVar2 != (int *)0x0) {
          piVar6 = (int *)piVar2[5];
          uVar5 = *puVar9;
          bVar10 = (int)piVar6 << 0x1f < 0;
          if (bVar10) {
            piVar6 = (int *)((int)piVar6 + -1);
          }
          if (!bVar10) {
            piVar6 = piVar2;
          }
          uVar7 = uVar5 & 0x40;
          if (piVar6[1] << 0x1f < 0) {
            piVar8[6] = piVar8[6] + 0x1000;
          }
          *piVar8 = *piVar8 + 0x1000;
          if ((uVar5 & 2) == 0) {
            if (piVar2[5] << 0x1f < 0) {
              piVar6 = (int *)(piVar2[5] + -1);
            }
            else {
              piVar6 = piVar2;
            }
            if (*piVar6 << 0x1d < 0) goto LAB_c04c30ce;
          }
          else {
LAB_c04c30ce:
            piVar8[5] = piVar8[5] + 0x1000;
          }
          iVar4 = piVar2[5] << 0x1f;
          if (iVar4 < 0) {
            piVar6 = (int *)(piVar2[5] + -1);
          }
          else {
            piVar6 = piVar2;
          }
          if (piVar6[4] != 1) {
            if ((*piVar2 << 0x11 < 0) || (piVar2[5] << 0x1f < 0)) {
              iVar4 = __page_mapcount(piVar2);
            }
            else {
              iVar4 = piVar2[3] + 1;
            }
            if (1 < iVar4) {
              if (uVar7 == 0) {
                if (piVar2[5] << 0x1f < 0) {
                  piVar2 = (int *)(piVar2[5] + -1);
                }
                if (*piVar2 << 0x1b < 0) goto LAB_c04c3102;
                piVar8[1] = piVar8[1] + 0x1000;
              }
              else {
LAB_c04c3102:
                piVar8[2] = piVar8[2] + 0x1000;
              }
              uVar11 = __udivsi3(0x1000000);
              iVar4 = (int)((ulonglong)uVar11 >> 0x20);
              uVar5 = piVar8[0xc];
              piVar8[0xc] = uVar5 + (uint)uVar11;
              piVar8[0xd] = piVar8[0xd] + (uint)CARRY4(uVar5,(uint)uVar11);
              goto LAB_c04c3120;
            }
          }
          if (uVar7 == 0) {
            if (piVar2[5] << 0x1f < 0) {
              piVar2 = (int *)(piVar2[5] + -1);
            }
            if (*piVar2 << 0x1b < 0) goto LAB_c04c317e;
            piVar8[3] = piVar8[3] + 0x1000;
          }
          else {
LAB_c04c317e:
            piVar8[4] = piVar8[4] + 0x1000;
          }
          uVar5 = piVar8[0xc];
          piVar8[0xc] = uVar5 + 0x1000000;
          piVar8[0xd] = piVar8[0xd] + (uint)(0xfeffffff < uVar5);
        }
      }
      else if (uVar5 == 0) {
        if ((char)piVar8[0x10] != '\0') {
          uVar11 = find_get_entry(*(undefined4 *)(piVar2[0x14] + 0x8c),
                                  piVar2[0x13] + (param_2 - *piVar2 >> 0xc));
          iVar4 = (int)((ulonglong)uVar11 >> 0x20);
          iVar3 = (int)uVar11;
          if (iVar3 != 0) {
            if (iVar3 << 0x1e < 0) {
              piVar8[9] = piVar8[9] + 0x1000;
            }
            else {
              if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
                iVar3 = *(int *)(iVar3 + 0x14) + -1;
              }
              piVar2 = (int *)(iVar3 + 0x10);
              HintPreloadData(piVar2);
              do {
                ExclusiveAccess(piVar2);
                iVar3 = *piVar2;
                bVar10 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar10);
              *piVar2 = iVar3 + -1;
              iVar4 = 0;
              if (iVar3 + -1 == 0) {
                __put_page();
                iVar4 = extraout_r1;
              }
            }
          }
        }
      }
      else {
        uVar7 = (uVar5 & 0x7c) * 0x800000;
        if (0x3a000000 < uVar7) {
          piVar2 = (int *)(_DAT_c08424f8 + (uVar5 >> 7) * 0x20);
          iVar4 = piVar2[5] << 0x1f;
          uVar11 = CONCAT44(iVar4,piVar2);
          if (iVar4 < 0) {
            piVar2 = (int *)(piVar2[5] + -1);
          }
          if (-1 < *piVar2 << 0x1f) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04c3230);
            (*pcVar1)();
          }
          goto LAB_c04c3088;
        }
        piVar8[9] = piVar8[9] + 0x1000;
        iVar4 = swp_swapcount(uVar7 | uVar5 >> 7,iVar4);
        if (iVar4 < 2) {
          uVar5 = piVar8[0xe];
          piVar8[0xe] = uVar5 + 0x1000000;
          piVar8[0xf] = piVar8[0xf] + (uint)(0xfeffffff < uVar5);
        }
        else {
          uVar11 = __udivsi3(0x1000000);
          iVar4 = (int)((ulonglong)uVar11 >> 0x20);
          uVar5 = piVar8[0xe];
          piVar8[0xe] = uVar5 + (uint)uVar11;
          piVar8[0xf] = piVar8[0xf] + (uint)CARRY4(uVar5,(uint)uVar11);
        }
      }
LAB_c04c3120:
      param_2 = param_2 + 0x1000;
    } while (param_3 != param_2);
  }
  _cond_resched();
  return 0;
}
