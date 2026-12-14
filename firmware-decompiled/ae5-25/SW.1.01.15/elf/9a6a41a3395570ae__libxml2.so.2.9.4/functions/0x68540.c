// 功能：实现 libxml_domnode_tim_sort：复制、移动或整理数据；调用 FUN_00066338、compute_minrun、VectorShiftRight、FUN_000664ec、SBORROW4，操作全局量 LAB_000682b2、LAB_000683e2，根据条件分支处理，包含循环遍历。
// 名称：libxml_domnode_tim_sort
// 地址：0x68540
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void libxml_domnode_tim_sort(int param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint extraout_r12;
  uint extraout_r12_00;
  uint extraout_r12_01;
  uint extraout_r12_02;
  uint extraout_r12_03;
  bool bVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  uint local_860;
  int iStack_85c;
  int local_850;
  undefined4 uStack_84c;
  uint local_848;
  int iStack_844;
  undefined4 local_830;
  void *local_82c;
  undefined8 local_828;
  undefined8 local_820;
  undefined8 local_818;
  undefined8 local_810;
  undefined8 local_808;
  undefined8 local_800;

  if (param_2 < 0x40) {
    FUN_00066338(param_1,1,param_2);
    return;
  }
  uVar3 = compute_minrun(param_2,0);
  local_830 = 0;
  local_82c = (void *)0x0;
  lVar16 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
  lVar17 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
  lVar18 = FUN_000664ec(param_1,uVar3,0,0,param_2);
  iVar6 = (int)((ulonglong)lVar18 >> 0x20);
  uVar14 = (uint)lVar18;
  local_848 = (uint)lVar16;
  iStack_844 = (int)((ulonglong)lVar16 >> 0x20);
  local_860 = (uint)lVar17;
  iStack_85c = (int)((ulonglong)lVar17 >> 0x20);
  lVar19 = lVar17;
  if ((int)((iStack_85c - iStack_844) - (uint)(local_860 < local_848)) < 0 ==
      (SBORROW4(iStack_85c,iStack_844) !=
      SBORROW4(iStack_85c - iStack_844,(uint)(local_860 < local_848)))) {
    lVar19 = lVar16;
  }
  iVar12 = (int)((ulonglong)lVar19 >> 0x20);
  uVar7 = (uint)lVar19;
  if ((int)((iVar6 - iVar12) - (uint)(uVar14 < uVar7)) < 0 !=
      (SBORROW4(iVar6,iVar12) != SBORROW4(iVar6 - iVar12,(uint)(uVar14 < uVar7)))) {
    FUN_00066338(param_1,uVar14,uVar7);
    iStack_85c = extraout_r1_00;
    lVar18 = lVar19;
  }
  local_820 = lVar18;
  local_828 = 0;
  if (lVar17 != lVar18) {
    local_810 = FUN_000664ec(param_1,iStack_85c,(int)lVar18,(int)((ulonglong)lVar18 >> 0x20),param_2
                            );
    iVar6 = (int)((ulonglong)local_810 >> 0x20);
    uVar14 = (uint)local_810;
    lVar19 = lVar17 - lVar18;
    iVar12 = (int)((ulonglong)lVar19 >> 0x20);
    bVar15 = local_848 < (uint)lVar19;
    if ((int)((iStack_844 - iVar12) - (uint)bVar15) < 0 !=
        (SBORROW4(iStack_844,iVar12) != SBORROW4(iStack_844 - iVar12,(uint)bVar15))) {
      lVar19 = lVar16;
    }
    iVar12 = (int)((ulonglong)lVar19 >> 0x20);
    uVar7 = (uint)lVar19;
    iVar4 = (iVar6 - iVar12) - (uint)(uVar14 < uVar7);
    if (iVar4 < 0 != (SBORROW4(iVar6,iVar12) != SBORROW4(iVar6 - iVar12,(uint)(uVar14 < uVar7)))) {
      FUN_00066338(param_1 + (int)lVar18 * 4,uVar14,uVar7);
      iVar4 = extraout_r1;
      local_810 = lVar19;
    }
    lVar19 = lVar18 + local_810;
    local_818 = lVar18;
    if (lVar19 != lVar17) {
      local_800 = FUN_000664ec(param_1,iVar4,(int)lVar19,(int)((ulonglong)lVar19 >> 0x20),param_2);
      iVar6 = (int)((ulonglong)local_800 >> 0x20);
      uVar7 = (uint)local_800;
      lVar18 = lVar17 - lVar19;
      iVar12 = (int)((ulonglong)lVar18 >> 0x20);
      bVar15 = local_848 < (uint)lVar18;
      uVar14 = (iStack_844 - iVar12) - (uint)bVar15;
      if ((int)uVar14 < 0 !=
          (SBORROW4(iStack_844,iVar12) != SBORROW4(iStack_844 - iVar12,(uint)bVar15))) {
        lVar18 = lVar16;
      }
      iVar12 = (int)((ulonglong)lVar18 >> 0x20);
      uVar11 = (uint)lVar18;
      if ((int)((iVar6 - iVar12) - (uint)(uVar7 < uVar11)) < 0 !=
          (SBORROW4(iVar6,iVar12) != SBORROW4(iVar6 - iVar12,(uint)(uVar7 < uVar11)))) {
        FUN_00066338(param_1 + (int)lVar19 * 4,uVar7,uVar11);
        uVar14 = extraout_r12_03;
        local_800 = lVar18;
      }
      lVar18 = lVar19 + local_800;
      local_808 = lVar19;
      if (lVar18 != lVar17) {
        iVar6 = 3;
LAB_000682b2:
        lVar1 = local_810;
        lVar2 = local_820;
        if (iVar6 == 2) goto LAB_000683e2;
        iVar4 = iVar6 + 0xffffffd;
        uVar7 = *(uint *)(&local_800 + iVar4 * 2);
        iVar10 = *(int *)((int)&local_800 + iVar4 * 0x10 + 4);
        uVar11 = *(uint *)(&local_810 + iVar4 * 2);
        iVar13 = *(int *)((int)&local_810 + iVar4 * 0x10 + 4);
        iVar9 = *(int *)((int)&local_820 + (iVar4 * 4 + 1) * 4);
        iVar12 = iVar13 + iVar10 + (uint)CARRY4(uVar11,uVar7);
        bVar15 = uVar11 + uVar7 < *(uint *)(&local_820 + iVar4 * 2);
        if ((int)((iVar10 - iVar13) - (uint)(uVar7 < uVar11)) < 0 !=
            (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)(uVar7 < uVar11))) &&
            (int)((iVar12 - iVar9) - (uint)bVar15) < 0 !=
            (SBORROW4(iVar12,iVar9) != SBORROW4(iVar12 - iVar9,(uint)bVar15))) goto LAB_00068240;
        do {
          puVar8 = &local_828 + iVar6 * 2;
          iVar12 = iVar6;
          while( true ) {
            iVar6 = (int)((ulonglong)lVar2 >> 0x20);
            iVar4 = (int)((ulonglong)lVar1 >> 0x20);
            local_810 = lVar1;
            local_808 = lVar19;
            local_820 = lVar2;
            if (iVar12 == 2) break;
            uVar7 = *(uint *)(puVar8 + -5);
            iVar6 = *(int *)((int)puVar8 + -0x24);
            uVar11 = *(uint *)(puVar8 + -3);
            iVar4 = *(int *)((int)puVar8 + -0x14);
            if (iVar12 == 3) {
              uVar14 = 0;
            }
            uVar5 = *(uint *)(puVar8 + -1);
            iVar9 = *(int *)((int)puVar8 + -4);
            if (iVar12 != 3) {
              iVar13 = *(int *)((int)puVar8 + -0x34);
              iVar10 = iVar6 + iVar4 + (uint)CARRY4(uVar7,uVar11);
              bVar15 = uVar7 + uVar11 < *(uint *)(puVar8 + -7);
              if ((int)((iVar10 - iVar13) - (uint)bVar15) < 0 ==
                  (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)bVar15))) {
                uVar14 = 1;
              }
              else {
                uVar14 = 0;
              }
            }
            iVar10 = iVar9 + iVar4 + (uint)CARRY4(uVar5,uVar11);
            bVar15 = uVar5 + uVar11 < uVar7;
            if ((int)((iVar10 - iVar6) - (uint)bVar15) < 0 ==
                (SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)bVar15))) {
              uVar14 = 1;
            }
            else {
              if ((int)((iVar9 - iVar4) - (uint)(uVar5 < uVar11)) < 0 ==
                  (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(uVar5 < uVar11)))) {
                uVar7 = uVar14 | 1;
              }
              else {
                uVar7 = uVar14;
              }
              if (uVar7 == 0) goto LAB_000682aa;
            }
            uVar14 = uVar14 & 1;
            if ((int)((iVar9 - iVar4) - (uint)(uVar5 < uVar11)) < 0 ==
                (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(uVar5 < uVar11)))) {
              uVar14 = 0;
            }
            if (uVar14 == 0) {
              FUN_00067034(param_1,&local_828,iVar12,&local_830);
              uVar14 = *(uint *)(puVar8 + -3);
              *(uint *)(puVar8 + -3) = uVar14 + *(uint *)(puVar8 + -1);
              *(uint *)((int)puVar8 + -0x14) =
                   *(int *)((int)puVar8 + -0x14) + *(int *)((int)puVar8 + -4) +
                   (uint)CARRY4(uVar14,*(uint *)(puVar8 + -1));
              uVar14 = extraout_r12_02;
              lVar1 = local_810;
              lVar19 = local_808;
              lVar2 = local_820;
            }
            else {
              FUN_00067034(param_1,&local_828,iVar12 + -1,&local_830);
              uVar14 = *(uint *)(puVar8 + -5);
              *(uint *)(puVar8 + -5) = uVar14 + *(uint *)(puVar8 + -3);
              *(uint *)((int)puVar8 + -0x24) =
                   *(int *)((int)puVar8 + -0x24) + *(int *)((int)puVar8 + -0x14) +
                   (uint)CARRY4(uVar14,*(uint *)(puVar8 + -3));
              *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(puVar8 + -2);
              *(undefined4 *)((int)puVar8 + -0x1c) = *(undefined4 *)((int)puVar8 + -0xc);
              *(undefined4 *)(puVar8 + -3) = *(undefined4 *)(puVar8 + -1);
              *(undefined4 *)((int)puVar8 + -0x14) = *(undefined4 *)((int)puVar8 + -4);
              uVar14 = extraout_r12_00;
              lVar1 = local_810;
              lVar19 = local_808;
              lVar2 = local_820;
            }
            iVar12 = iVar12 + -1;
            puVar8 = puVar8 + -2;
          }
          if ((lVar1 + lVar2 == lVar17) ||
             (bVar15 = (uint)lVar1 < (uint)lVar2,
             (int)((iVar4 - iVar6) - (uint)bVar15) < 0 ==
             (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar15)))) {
            FUN_00067034(param_1,&local_828,2,&local_830);
            iVar12 = 2;
            iVar6 = 1;
            lVar2 = local_810 + local_820;
            goto LAB_00068244;
          }
LAB_000683e2:
          local_820._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
          local_820._0_4_ = (uint)lVar2;
          local_810._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
          local_810._0_4_ = (uint)lVar1;
          if ((int)((local_810._4_4_ - local_820._4_4_) - (uint)((uint)local_810 < (uint)local_820))
              < 0 != (SBORROW4(local_810._4_4_,local_820._4_4_) !=
                     SBORROW4(local_810._4_4_ - local_820._4_4_,
                              (uint)((uint)local_810 < (uint)local_820)))) {
            iVar12 = 3;
            iVar6 = 2;
            local_810 = lVar1;
            local_808 = lVar19;
            goto LAB_00068244;
          }
          iVar6 = 2;
        } while( true );
      }
      FUN_00067034(param_1,&local_828,3,&local_830);
      local_810 = local_810 + local_800;
      FUN_00067034(param_1,&local_828,2,&local_830);
      if (local_82c == (void *)0x0) {
        return;
      }
      goto LAB_00068416;
    }
    FUN_00067034(param_1,&local_828,2,&local_830);
  }
joined_r0x00068462:
  if (local_82c != (void *)0x0) {
LAB_00068416:
    free(local_82c);
  }
  return;
LAB_000682aa:
  iVar6 = iVar12;
  lVar2 = local_820;
  if (1 < iVar12) goto LAB_000682b2;
LAB_00068240:
  iVar12 = iVar6 + 1;
  local_808 = lVar19;
LAB_00068244:
  uStack_84c = (undefined4)((ulonglong)lVar18 >> 0x20);
  local_850 = (int)lVar18;
  iVar9 = (int)((ulonglong)(lVar17 - lVar18) >> 0x20);
  local_820 = lVar2;
  lVar19 = FUN_000664ec(param_1,local_850,local_850,uStack_84c,param_2);
  iVar4 = (int)((ulonglong)lVar19 >> 0x20);
  uVar7 = (uint)lVar19;
  bVar15 = local_848 < (uint)(lVar17 - lVar18);
  lVar1 = lVar17 - lVar18;
  if ((int)((iStack_844 - iVar9) - (uint)bVar15) < 0 !=
      (SBORROW4(iStack_844,iVar9) != SBORROW4(iStack_844 - iVar9,(uint)bVar15))) {
    lVar1 = lVar16;
  }
  iVar9 = (int)((ulonglong)lVar1 >> 0x20);
  uVar11 = (uint)lVar1;
  uVar14 = extraout_r12;
  if ((int)((iVar4 - iVar9) - (uint)(uVar7 < uVar11)) < 0 !=
      (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)(uVar7 < uVar11)))) {
    FUN_00066338(param_1 + local_850 * 4,uVar7,uVar11);
    uVar14 = extraout_r12_01;
    lVar19 = lVar1;
  }
  lVar18 = lVar19 + lVar18;
  *(int *)(&local_820 + iVar6 * 2) = (int)lVar19;
  *(int *)((int)&local_820 + (iVar6 * 4 + 1) * 4) = (int)((ulonglong)lVar19 >> 0x20);
  *(int *)(&local_828 + iVar6 * 2) = local_850;
  *(undefined4 *)((int)&local_828 + iVar6 * 0x10 + 4) = uStack_84c;
  lVar19 = local_808;
  if (lVar18 == lVar17) {
    if (1 < iVar12) {
      puVar8 = &local_828 + iVar12 * 2;
      do {
        FUN_00067034(param_1,&local_828,iVar12,&local_830);
        uVar14 = *(uint *)(puVar8 + -3);
        iVar12 = iVar12 + -1;
        *(uint *)(puVar8 + -3) = uVar14 + *(uint *)(puVar8 + -1);
        *(uint *)((int)puVar8 + -0x14) =
             *(int *)((int)puVar8 + -0x14) + *(int *)((int)puVar8 + -4) +
             (uint)CARRY4(uVar14,*(uint *)(puVar8 + -1));
        puVar8 = puVar8 + -2;
        local_820 = CONCAT44(local_820._4_4_,(uint)local_820);
      } while (iVar12 != 1);
    }
    goto joined_r0x00068462;
  }
  goto LAB_000682aa;
}
