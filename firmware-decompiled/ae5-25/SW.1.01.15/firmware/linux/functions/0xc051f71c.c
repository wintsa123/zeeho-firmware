// 功能：合并两个相邻请求：校验请求队列、操作类型、标志、bdev 与顺序兼容性，检查合并后扇区限制和段数，将后者 bio 链接到前者并更新统计，成功释放后一个请求。
// 名称：attempt_merge
// 地址：0xc051f71c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 attempt_merge(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint uStack_48;

  if (*(int *)(param_2 + 0x24) != 1) {
    return 0;
  }
  uVar6 = *(uint *)(param_2 + 0x2c) >> 0x1d;
  if (uVar6 == 5) {
    return 0;
  }
  if ((*(uint *)(param_2 + 0x28) & 0x100e300) != 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x24) != 1) {
    return 0;
  }
  uVar8 = *(uint *)(param_3 + 0x2c) >> 0x1d;
  if (uVar8 == 5) {
    return 0;
  }
  if (uVar8 != uVar6 || (*(uint *)(param_3 + 0x28) & 0x100e300) != 0) {
    return 0;
  }
  uVar10 = *(uint *)(param_2 + 0x38);
  uVar4 = *(uint *)(param_2 + 0x34) >> 9;
  if (*(int *)(param_2 + 0x3c) + (uint)CARRY4(uVar10,uVar4) != *(int *)(param_3 + 0x3c) ||
      uVar10 + uVar4 != *(int *)(param_3 + 0x38)) {
    return 0;
  }
  if ((uVar8 != 0) != (uVar6 != 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x6c) != *(int *)(param_3 + 0x6c)) {
    return 0;
  }
  iVar12 = *(int *)(*(int *)(param_3 + 0x18) + 0x6c);
  if ((iVar12 == 0) && (*(int *)(param_3 + 0x94) != 0)) {
    return 0;
  }
  if (uVar6 == 4) {
    iVar13 = *(int *)(param_2 + 0x40);
    iVar2 = *(int *)(param_3 + 0x40);
    if (iVar13 == 0) {
      if (iVar2 != 0) {
        iVar13 = *(int *)(iVar2 + 0x20);
joined_r0xc051fa52:
        iVar14 = 0;
        if (iVar13 != 0) {
LAB_c051f80a:
          if ((*(uint *)(iVar2 + 0xc) >> 0x1d) - 2 < 2) goto LAB_c051f816;
          iVar13 = *(int *)(iVar2 + 0x24) * 0xc;
          iVar13 = (*(int *)(*(int *)(iVar2 + 0x58) + iVar13) - _DAT_c08424f8 >> 5) * 0x1000 +
                   0x7f000000 +
                   *(int *)(*(int *)(iVar2 + 0x58) + iVar13 + 8) + *(int *)(iVar2 + 0x28);
          goto LAB_c051f818;
        }
      }
    }
    else if ((*(int *)(iVar13 + 0x20) == 0) || ((*(uint *)(iVar13 + 0xc) >> 0x1d) - 2 < 2)) {
      if (iVar2 != 0) {
        iVar13 = *(int *)(iVar2 + 0x20);
        goto joined_r0xc051fa52;
      }
    }
    else {
      iVar14 = *(int *)(iVar13 + 0x24) * 0xc;
      iVar14 = (*(int *)(*(int *)(iVar13 + 0x58) + iVar14) - _DAT_c08424f8 >> 5) * 0x1000 +
               0x7f000000 + *(int *)(*(int *)(iVar13 + 0x58) + iVar14 + 8) + *(int *)(iVar13 + 0x28)
      ;
      iVar13 = 0;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x20) != 0) goto LAB_c051f80a;
LAB_c051f816:
        iVar13 = 0;
      }
LAB_c051f818:
      if (iVar13 != iVar14) {
        return 0;
      }
    }
  }
  iVar2 = *(int *)(param_2 + 0x18);
  if ((*(int *)(iVar2 + 0x6c) == 0) && (*(int *)(param_2 + 0x94) != 0)) {
    return 0;
  }
  if ((iVar12 == 0) && (*(int *)(param_3 + 0x94) != 0)) {
    return 0;
  }
  iVar12 = *(int *)(param_2 + 0x44);
  iVar13 = *(int *)(param_3 + 0x40);
  if ((((iVar12 != 0) && (uVar8 = *(uint *)(iVar12 + 0x20), uVar8 != 0)) &&
      (uVar3 = (*(uint *)(iVar12 + 0xc) >> 0x1d) - 2, 1 < uVar3)) && (*(uint *)(iVar2 + 0x2f8) != 0)
     ) {
    iVar14 = *(int *)(iVar12 + 0x24);
    iVar7 = *(int *)(iVar12 + 0x58);
    uVar15 = *(uint *)(iVar12 + 0x28);
    iVar11 = iVar14 * 0xc + iVar7;
    uVar9 = *(int *)(iVar11 + 4) - uVar15;
    if (uVar9 < uVar8) {
      if (uVar3 != 2) {
        do {
          uVar9 = *(uint *)(iVar14 * 0xc + iVar7 + 4);
          uVar3 = uVar9 - uVar15;
          if (uVar8 <= uVar3) {
            uVar3 = uVar8;
          }
          uVar15 = uVar15 + uVar3;
          uVar8 = uVar8 - uVar3;
          if (uVar9 == uVar15) {
            iVar14 = iVar14 + 1;
            uVar15 = 0;
          }
        } while (uVar8 != 0);
      }
      if (uVar15 == 0) {
        iVar7 = (iVar14 + -1) * 0xc + iVar7;
        uVar15 = *(uint *)(iVar7 + 4);
        iVar14 = *(int *)(iVar7 + 8);
      }
      else {
        iVar14 = *(int *)(iVar14 * 0xc + iVar7 + 8);
      }
    }
    else {
      iVar14 = uVar15 + *(int *)(iVar11 + 8);
      uVar15 = uVar8;
      if (uVar9 <= uVar8) {
        uVar15 = uVar9;
      }
    }
    if (*(int *)(*(int *)(iVar13 + 0x24) * 0xc + *(int *)(iVar13 + 0x58) + 8) +
        *(int *)(iVar13 + 0x28) != 0 || (uVar15 + iVar14 & *(uint *)(iVar2 + 0x2f8)) != 0) {
      return 0;
    }
  }
  iVar14 = *(int *)(iVar2 + 0x304);
  if ((uVar6 < 2 || 1 < uVar6 - 2) && (iVar14 != 0)) {
    uVar3 = *(uint *)(iVar2 + 0x308);
    uVar8 = iVar14 - (iVar14 - 1U & uVar10);
    if (uVar3 <= uVar8) {
      uVar8 = uVar3;
    }
    if (uVar6 - 2 < 2) {
      uVar3 = *(uint *)(iVar2 + 0x324);
      if (0x7ffffe < uVar3) {
        uVar3 = 0x7fffff;
      }
    }
    else if (uVar6 == 4) {
      uVar3 = *(uint *)(iVar2 + 0x32c);
    }
    if (uVar3 <= uVar8) {
      uVar8 = uVar3;
    }
  }
  else if (uVar6 - 2 < 2) {
    uVar8 = *(uint *)(iVar2 + 0x324);
    if (0x7ffffe < uVar8) {
      uVar8 = 0x7fffff;
    }
  }
  else if (uVar6 == 4) {
    uVar8 = *(uint *)(iVar2 + 0x32c);
  }
  else {
    uVar8 = *(uint *)(iVar2 + 0x308);
  }
  if (uVar8 < uVar4 + (*(uint *)(param_3 + 0x34) >> 9)) {
    return 0;
  }
  uStack_48 = (uint)*(ushort *)(param_3 + 0x90);
  iVar2 = uStack_48 + *(ushort *)(param_2 + 0x90);
  if ((*(char *)(param_1 + 0x33e) == '\0') ||
     (uVar6 = *(int *)(iVar12 + 0x38) + *(int *)(iVar13 + 0x34), *(uint *)(param_1 + 0x30c) < uVar6)
     ) goto LAB_c051f91a;
  uVar8 = uVar6;
  if ((iVar12 != 0) &&
     ((uVar4 = *(uint *)(iVar12 + 0x20), uVar4 != 0 &&
      (uVar10 = (*(uint *)(iVar12 + 0xc) >> 0x1d) - 2, 1 < uVar10)))) {
    iVar14 = *(int *)(iVar12 + 0x24);
    iVar7 = *(int *)(iVar12 + 0x58);
    uVar8 = *(uint *)(iVar12 + 0x28);
    iVar11 = iVar7 + iVar14 * 0xc;
    iVar12 = *(int *)(iVar7 + iVar14 * 0xc);
    uVar3 = *(int *)(iVar11 + 4) - uVar8;
    if (uVar3 < uVar4) {
      if (uVar10 != 2) {
        do {
          uVar3 = *(uint *)(iVar14 * 0xc + iVar7 + 4);
          uVar10 = uVar3 - uVar8;
          if (uVar4 <= uVar10) {
            uVar10 = uVar4;
          }
          uVar8 = uVar8 + uVar10;
          uVar4 = uVar4 - uVar10;
          if (uVar3 == uVar8) {
            iVar14 = iVar14 + 1;
            uVar8 = 0;
          }
        } while (uVar4 != 0);
      }
      if (uVar8 == 0) {
        iVar12 = (iVar14 + -1) * 0xc;
        iVar11 = iVar7 + iVar12;
        iVar12 = *(int *)(iVar7 + iVar12);
        iVar14 = *(int *)(iVar11 + 8);
        uVar4 = *(uint *)(iVar11 + 4);
      }
      else {
        iVar12 = *(int *)(iVar7 + iVar14 * 0xc);
        iVar14 = *(int *)(iVar7 + iVar14 * 0xc + 8);
        uVar4 = uVar8;
      }
    }
    else {
      iVar14 = uVar8 + *(int *)(iVar11 + 8);
      if (uVar3 <= uVar4) {
        uVar4 = uVar3;
      }
    }
    iVar7 = *(int *)(iVar13 + 0x24) * 0xc;
    iVar11 = *(int *)(iVar13 + 0x58) + iVar7;
    uVar10 = iVar14 + (iVar12 - _DAT_c08424f8 >> 5) * 0x1000;
    iVar12 = uVar4 + uVar10;
    if (iVar12 != *(int *)(iVar11 + 8) + *(int *)(iVar13 + 0x28) +
                  (*(int *)(*(int *)(iVar13 + 0x58) + iVar7) - _DAT_c08424f8 >> 5) * 0x1000)
    goto LAB_c051f91a;
    uVar8 = *(int *)(iVar11 + 4) - *(int *)(iVar13 + 0x28);
    if (*(uint *)(iVar13 + 0x20) <= uVar8) {
      uVar8 = *(uint *)(iVar13 + 0x20);
    }
    uVar8 = uVar8 - 1;
    if ((uVar10 | *(uint *)(param_1 + 0x2f4)) != (iVar12 + uVar8 | *(uint *)(param_1 + 0x2f4)))
    goto LAB_c051f91a;
  }
  if (*(ushort *)(param_2 + 0x90) == 1) {
    *(uint *)(*(int *)(param_2 + 0x40) + 0x34) = uVar6;
    uStack_48 = (uint)*(ushort *)(param_3 + 0x90);
    uVar8 = uVar6;
  }
  iVar2 = iVar2 + -1;
  bVar16 = uStack_48 == 1;
  if (bVar16) {
    uStack_48 = *(uint *)(param_3 + 0x44);
    uVar8 = uVar6;
  }
  if (bVar16) {
    *(uint *)(uStack_48 + 0x38) = uVar8;
  }
LAB_c051f91a:
  if ((int)(uint)*(ushort *)(param_1 + 0x338) < iVar2) {
    return 0;
  }
  *(short *)(param_2 + 0x90) = (short)iVar2;
  if (((*(uint *)(param_2 + 0x28) | *(uint *)(param_3 + 0x28)) & 0x4000000) != 0 ||
      ((*(uint *)(param_2 + 0x28) ^ *(uint *)(param_3 + 0x28)) & 7) != 0) {
    blk_rq_set_mixed_merge(param_2);
    blk_rq_set_mixed_merge(param_3);
  }
  if (*(int *)(param_3 + 0x74) - *(int *)(param_2 + 0x74) < 0) {
    *(int *)(param_2 + 0x74) = *(int *)(param_3 + 0x74);
  }
  **(undefined4 **)(param_2 + 0x44) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_3 + 0x44);
  *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + *(int *)(param_3 + 0x34);
  elv_merge_requests(param_1,param_2);
  if (((*(int *)(param_3 + 0x6c) != 0) && ((*(uint *)(param_3 + 0x28) & 0x2000000) != 0)) &&
     (*(int *)(param_3 + 0x24) == 1)) {
    iVar12 = *(int *)(param_3 + 0x70);
    part_round_stats(0,iVar12);
    if (*(uint *)(param_3 + 0x2c) >> 0x1d == 0) {
      iVar2 = 0x174;
    }
    else {
      iVar2 = 0x178;
    }
    piVar5 = (int *)(iVar12 + iVar2);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar16 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar16);
    *piVar5 = *piVar5 + -1;
    if (*(int *)(iVar12 + 0x168) != 0) {
      if (iVar12 == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar12 + 0x28) + -0x68;
      }
      piVar5 = (int *)(iVar13 + iVar2 + 0x40);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar16 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar16);
      *piVar5 = *piVar5 + -1;
    }
    piVar5 = *(int **)(iVar12 + 0x1a8);
    if (((uint)piVar5 & 3) == 0) {
      disableIRQinterrupts();
      *piVar5 = *piVar5 + -1;
    }
    else {
      piVar5 = (int *)(iVar12 + 0x1a4);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar16 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar16);
      *piVar5 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)(iVar12 + 0x1ac))();
      }
    }
  }
  uVar1 = ioprio_best(*(undefined2 *)(param_2 + 0x92),*(undefined2 *)(param_3 + 0x92));
  *(undefined2 *)(param_2 + 0x92) = uVar1;
  if (*(int *)(param_3 + 0x20) != -1) {
    *(int *)(param_2 + 0x20) = *(int *)(param_3 + 0x20);
  }
  *(undefined4 *)(param_3 + 0x40) = 0;
  __blk_put_request(param_1,param_3);
  return 1;
}
