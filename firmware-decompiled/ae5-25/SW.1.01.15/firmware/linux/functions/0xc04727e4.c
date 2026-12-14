// 功能：shmem 文件读：逐段获取页缓存页并复制到用户迭代器，更新 atime 与预读。
// 名称：shmem_file_read_iter
// 地址：0xc04727e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shmem_file_read_iter(int *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 unaff_r11;
  int aiStack_2c [2];

  iVar2 = *param_1;
  uVar6 = param_1[2];
  iVar13 = *(int *)(iVar2 + 0x10);
  uVar8 = *param_2 & 0xe;
  uVar12 = uVar6 >> 0xc | param_1[3] << 0x14;
  iVar9 = *(int *)(iVar13 + 0x20);
  if (uVar8 != 0) {
    unaff_r11 = 1;
  }
  uVar3 = *(uint *)(iVar13 + 0x30);
  if (uVar8 == 0) {
    unaff_r11 = 0;
  }
  uVar14 = uVar6 & 0xfff;
  aiStack_2c[0] = 0;
  uVar10 = uVar3 >> 0xc | *(int *)(iVar13 + 0x34) << 0x14;
  if (uVar10 < uVar12) {
    param_1[2] = (uVar6 & 0xfffff000) + uVar14;
    param_1[3] = (param_1[3] & 0xfffU) + (uint)CARRY4(uVar6 & 0xfffff000,uVar14);
    if ((*(uint *)(iVar2 + 0x1c) & 0x40000) != 0) {
      return 0;
    }
    touch_atime(iVar2 + 8);
    iVar4 = 0;
  }
  else {
    iVar15 = 0;
    do {
      aiStack_2c[0] = 0;
      if ((uVar12 == uVar10) && ((uVar3 & 0xfff) <= uVar14)) {
        iVar4 = 0;
        break;
      }
      iVar4 = shmem_getpage_gfp_constprop_0
                        (iVar13,uVar12,aiStack_2c,unaff_r11,
                         *(undefined4 *)(*(int *)(iVar13 + 0x20) + 0x34),0);
      if (iVar4 != 0) {
        if (iVar4 == -0x16) {
          iVar4 = 0;
        }
        break;
      }
      if (aiStack_2c[0] == 0) {
        if (uVar12 == (*(uint *)(iVar13 + 0x30) >> 0xc | *(int *)(iVar13 + 0x34) << 0x14)) {
          uVar6 = *(uint *)(iVar13 + 0x30) & 0xfff;
          if (uVar6 <= uVar14) break;
          uVar6 = uVar6 - uVar14;
        }
        else {
          uVar6 = 0x1000 - uVar14;
        }
LAB_c0472960:
        aiStack_2c[0] = _DAT_c083622c;
        iVar11 = _DAT_c083622c;
        if (*(int *)(_DAT_c083622c + 0x14) << 0x1f < 0) {
          iVar11 = *(int *)(_DAT_c083622c + 0x14) + -1;
        }
        piVar5 = (int *)(iVar11 + 0x10);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
      }
      else {
        if (uVar8 != 0) {
          set_page_dirty();
        }
        unlock_page(aiStack_2c[0]);
        if (uVar12 == (*(uint *)(iVar13 + 0x30) >> 0xc | *(int *)(iVar13 + 0x34) << 0x14)) {
          uVar6 = *(uint *)(iVar13 + 0x30) & 0xfff;
          if (uVar6 <= uVar14) {
            if (aiStack_2c[0] != 0) {
              iVar9 = aiStack_2c[0];
              if (*(int *)(aiStack_2c[0] + 0x14) << 0x1f < 0) {
                iVar9 = *(int *)(aiStack_2c[0] + 0x14) + -1;
              }
              piVar5 = (int *)(iVar9 + 0x10);
              HintPreloadData(piVar5);
              do {
                ExclusiveAccess(piVar5);
                iVar9 = *piVar5;
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = iVar9 + -1;
              if (iVar9 + -1 == 0) {
                __put_page();
                iVar4 = 0;
              }
            }
            break;
          }
        }
        else {
          uVar6 = 0x1000;
        }
        uVar6 = uVar6 - uVar14;
        if (aiStack_2c[0] == 0) goto LAB_c0472960;
        if (0 < *(int *)(iVar9 + 0xc)) {
          flush_dcache_page();
        }
        if (uVar14 == 0) {
          mark_page_accessed(aiStack_2c[0]);
        }
      }
      uVar3 = copy_page_to_iter(aiStack_2c[0],uVar14,uVar6,param_2);
      uVar10 = uVar3 + uVar14;
      iVar15 = iVar15 + uVar3;
      uVar14 = uVar10 & 0xfff;
      uVar12 = uVar12 + (uVar10 >> 0xc);
      iVar11 = aiStack_2c[0];
      if (*(int *)(aiStack_2c[0] + 0x14) << 0x1f < 0) {
        iVar11 = *(int *)(aiStack_2c[0] + 0x14) + -1;
      }
      piVar5 = (int *)(iVar11 + 0x10);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        __put_page(iVar11);
      }
      if (param_2[2] == 0) break;
      if (uVar3 < uVar6) {
        iVar4 = -0xe;
        break;
      }
      _cond_resched();
      uVar3 = *(uint *)(iVar13 + 0x30);
      aiStack_2c[0] = 0;
      uVar10 = uVar3 >> 0xc | *(int *)(iVar13 + 0x34) << 0x14;
    } while (uVar12 <= uVar10);
    param_1[2] = uVar12 * 0x1000 + uVar14;
    param_1[3] = (uVar12 >> 0x14) + (uint)CARRY4(uVar12 * 0x1000,uVar14);
    if (-1 < *(int *)(iVar2 + 0x1c) << 0xd) {
      touch_atime(iVar2 + 8);
    }
    if (iVar15 != 0) {
      return iVar15;
    }
  }
  return iVar4;
}
