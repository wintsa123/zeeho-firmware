// 功能：zsmalloc 分配对象入口：按大小选择 size class 与空闲 zspage，取槽或分配新页构建 zspage（create_page_chain/SetPageMovable），返回对象 handle
// 名称：zs_malloc
// 地址：0xc048dfe8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * zs_malloc(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int extraout_r1;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  ushort uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  uint *puStack_48;
  int *piStack_44;
  int *piStack_40;
  int iStack_3c;
  int aiStack_38 [5];

  if (param_2 - 1U < 0x1000) {
    piVar1 = (int *)kmem_cache_alloc(*(undefined4 *)(param_1 + 8),param_3 & 0xfffffff5);
    if (piVar1 != (int *)0x0) {
      if (param_2 + 4U < 0x21) {
        uVar7 = 0;
      }
      else {
        uVar7 = param_2 - 0xdU >> 4;
      }
      if ((int)(_DAT_c0843268 - 1U) <= (int)uVar7) {
        uVar7 = _DAT_c0843268 - 1U;
      }
      piVar8 = *(int **)(*(int *)(param_1 + 4) + uVar7 * 4);
      piVar3 = piVar8 + 4;
      do {
        if ((piVar3 != (int *)*piVar3) && (iVar12 = (int)((int *)*piVar3 + -4), iVar12 != 0)) {
          iVar4 = obj_malloc(piVar8,iVar12,piVar1);
          fix_fullness_group(piVar8,iVar12);
          *piVar1 = iVar4;
          return piVar1;
        }
        bVar15 = piVar3 != piVar8;
        piVar3 = piVar3 + -2;
      } while (bVar15);
      puStack_48 = (uint *)kmem_cache_alloc(*(undefined4 *)(param_1 + 0xc),param_3 & 0xfffffff5);
      if (puStack_48 != (uint *)0x0) {
        __memzero(puStack_48,0x18);
        *puStack_48 = *puStack_48 & 0xffc03fff | 0x160000;
        if (0 < piVar8[10]) {
          piStack_44 = aiStack_38;
          iVar12 = 0;
          piVar3 = piStack_44;
          piStack_40 = piVar1;
LAB_c048e0e0:
          piVar2 = (int *)__alloc_pages_nodemask(param_3,0,&DAT_c0834478);
          piVar11 = piStack_44;
          if (piVar2 != (int *)0x0) goto LAB_c048e096;
          if (iVar12 != 0) {
            piVar3 = piStack_44 + iVar12 + 0x3fffffff;
            piStack_44 = piVar1;
            do {
              piVar1 = (int *)(&DAT_c0834190 + (*(int *)*piVar3 >> 0x1f) * -0x2e0);
              HintPreloadData(piVar1);
              do {
                ExclusiveAccess(piVar1);
                bVar15 = (bool)hasExclusiveAccess(piVar1);
              } while (!bVar15);
              *piVar1 = *piVar1 + -1;
              HintPreloadData(0xc0842450);
              do {
                ExclusiveAccess(0xc0842450);
                bVar15 = (bool)hasExclusiveAccess(0xc0842450);
              } while (!bVar15);
              _DAT_c0842450 = _DAT_c0842450 + -1;
              __free_pages(*piVar3,0);
              bVar15 = piVar11 != piVar3;
              piVar3 = piVar3 + -1;
            } while (bVar15);
            piVar1 = piStack_44;
          }
          kmem_cache_free(*(undefined4 *)(param_1 + 0xc),puStack_48);
          goto LAB_c048e174;
        }
        piStack_44 = aiStack_38;
        piVar3 = piVar1;
        goto LAB_c048e1ae;
      }
LAB_c048e174:
      kmem_cache_free(*(undefined4 *)(param_1 + 8),piVar1);
    }
  }
  return (int *)0x0;
LAB_c048e096:
  piVar11 = (int *)(&DAT_c0834190 + (*piVar2 >> 0x1f) * -0x2e0);
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    bVar15 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar15);
  *piVar11 = *piVar11 + 1;
  HintPreloadData(0xc0842450);
  do {
    ExclusiveAccess(0xc0842450);
    iVar4 = _DAT_c0842450 + 1;
    bVar15 = (bool)hasExclusiveAccess(0xc0842450);
  } while (!bVar15);
  *piVar3 = (int)piVar2;
  iVar12 = iVar12 + 1;
  piVar3 = piVar3 + 1;
  _DAT_c0842450 = iVar4;
  if (piVar8[10] <= iVar12) goto LAB_c048e1aa;
  goto LAB_c048e0e0;
LAB_c048e1aa:
  piVar3 = piStack_40;
LAB_c048e1ae:
  create_page_chain(piVar8,puStack_48,piStack_44);
  piVar11 = *(int **)(extraout_r1 + 0xc);
  if (piVar11 != (int *)0x0) {
    uVar13 = (uint)&puStack_48 & 0xffffe000;
    piStack_44 = (int *)0xc074a2f0;
    iVar12 = 1;
    uVar7 = 0;
    do {
      piVar11[3] = uVar7;
      *(int *)(*(int *)(uVar13 + 0xc) + 0x468) = *(int *)(*(int *)(uVar13 + 0xc) + 0x468) + 1;
      piVar2 = (int *)(uVar7 + piVar8[8]);
      piVar14 = (int *)((uVar7 & 0xfffffffc) +
                       ((int)piVar11 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000);
      if (piVar2 < (int *)0x1000) {
        iVar4 = iVar12 << 1;
        do {
          *piVar14 = iVar4;
          iVar12 = iVar12 + 1;
          iVar4 = iVar4 + 2;
          piVar2 = (int *)((int)piVar2 + piVar8[8]);
          piVar14 = (int *)((int)piVar14 + (piVar8[8] & 0xfffffffcU));
        } while (piVar2 < (int *)0x1000);
      }
      if (*piVar11 << 0x17 < 0) {
        iVar4 = -2;
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)piVar11[2];
        iVar4 = -2;
        if (piVar11 != (int *)0x0) {
          iVar4 = iVar12 << 1;
          iVar12 = iVar12 + 1;
        }
      }
      *piVar14 = iVar4;
      *(int *)(*(int *)(uVar13 + 0xc) + 0x468) = *(int *)(*(int *)(uVar13 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar13 + 0xc) + 0x468) < 0) {
        piStack_40 = piVar2;
        iStack_3c = param_1;
        warn_slowpath_null(piStack_44,0x12);
        piVar2 = piStack_40;
        param_1 = iStack_3c;
      }
      uVar7 = (uint)piVar2 & 0xfff;
    } while (piVar11 != (int *)0x0);
  }
  puVar9 = puStack_48;
  puStack_48[2] = 0;
  iVar12 = obj_malloc(piVar8,puStack_48,piVar1);
  puVar6 = puStack_48;
  uVar7 = puVar9[1];
  uVar10 = 0;
  if (uVar7 != 0) {
    if (uVar7 == piVar8[9]) {
      uVar10 = 3;
    }
    else {
      uVar13 = piVar8[9] * 3;
      uVar5 = uVar13 & ~((int)uVar13 >> 0x20);
      if ((int)uVar13 < 0) {
        uVar5 = uVar13 + 3;
      }
      if ((int)uVar5 >> 2 < (int)uVar7) {
        uVar10 = 2;
      }
      else {
        uVar10 = 1;
      }
    }
  }
  insert_zspage(piVar8,puStack_48,uVar10);
  uVar13 = piVar8[0xb];
  uVar7 = *puVar6;
  piVar11 = (int *)(param_1 + 0x10);
  *piVar1 = iVar12;
  HintPreloadData(piVar11);
  *(ushort *)puVar6 = uVar10 | (ushort)((uVar13 & 0x1ff) << 2) | (ushort)uVar7 & 0xf800;
  do {
    ExclusiveAccess(piVar11);
    bVar15 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar15);
  *piVar11 = *piVar11 + piVar8[10];
  piVar8[0x10] = piVar8[0x10] + piVar8[9];
  puVar9 = (uint *)puVar6[3];
  puStack_48 = puVar6;
  do {
    puVar6 = puVar9;
    if ((int)(puVar9[5] << 0x1f) < 0) {
      puVar6 = (uint *)(puVar9[5] - 1);
    }
    disableIRQinterrupts();
    uVar7 = *puVar6;
    *puVar6 = uVar7 | 1;
    if ((int)(uVar7 << 0x1f) < 0) {
      warn_slowpath_null("mm/zsmalloc.c",0x904);
    }
    __SetPageMovable(puVar9,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x20));
    unlock_page(puVar9);
  } while ((-1 < (int)(*puVar9 << 0x17)) && (puVar9 = (uint *)puVar9[2], puVar9 != (uint *)0x0));
  return piVar3;
}
