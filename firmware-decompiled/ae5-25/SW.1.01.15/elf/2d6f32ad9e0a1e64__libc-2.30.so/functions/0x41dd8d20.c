// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_41e2f6a8、VectorShiftRight、FUN_41dd8be0、FUN_41dd8ab0，操作全局量 DAT_41e3faa0、LAB_41dd90f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd8d20
// 地址：0x41dd8d20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_41dd8d20(uint *param_1,code *param_2,int *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int extraout_r2;
  int iVar10;
  uint uVar11;
  int iVar12;
  int extraout_r3;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar25;
  longlong lVar26;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint uStack_90;
  uint local_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint local_7c;
  uint uStack_78;
  uint uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_5c;
  undefined4 local_54;
  int local_50;

  uVar3 = param_1[5];
  uVar5 = *param_1;
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  uVar14 = param_1[3];
  iVar13 = (int)param_1[4] % 0xc;
  uVar8 = param_1[8];
  uVar17 = (int)param_1[4] / 0xc + (iVar13 >> 0x1f);
  uVar9 = uVar3 + uVar17;
  iVar12 = ((int)uVar3 >> 0x1f) + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar3,uVar17);
  if ((uVar9 & 3) == 0) {
    FUN_41e2f6a8(uVar9,iVar12,100,0);
    if (extraout_r3 == 0 && extraout_r2 == 0) {
      uVar3 = FUN_41e2f6a8(uVar9,iVar12,100,0);
      uVar3 = (uint)((uVar3 & 3) == 1);
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  if (iVar13 < 0) {
    iVar18 = 0xc;
  }
  else {
    iVar18 = 0;
  }
  uVar17 = uVar9 >> 2 | iVar12 * 0x40000000;
  iVar10 = uVar17 + 0x1db;
  if ((uVar9 & 3) == 0) {
    iVar10 = uVar17 + 0x1da;
  }
  uVar17 = uVar5;
  if (0x3a < (int)uVar5) {
    uVar17 = 0x3b;
  }
  uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
  uVar3 = *(ushort *)(&DAT_41e3faa0 + (uVar3 * 0xd + iVar13 + iVar18) * 2) - 1;
  iVar19 = uVar14 + uVar3;
  iVar13 = iVar10 / 0x19 + (iVar10 % 0x19 >> 0x1f);
  iVar21 = ((int)uVar14 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar14,uVar3);
  lVar26 = (ulonglong)(uVar9 - 0x46) * 0x16d +
           CONCAT44((iVar12 + -1 + (uint)(0x45 < uVar9)) * 0x16d,iVar19);
  uVar22 = (uint)lVar26;
  uVar3 = ((iVar10 - iVar13) + (iVar13 >> 2)) - 0x1dd;
  uVar11 = uVar22 + uVar3;
  bVar23 = false;
  iVar15 = *param_3;
  uVar14 = uVar11 * 0x18 + uVar7;
  uVar25 = VectorShiftRight(CONCAT44(uVar17,uVar17),0x20);
  iVar13 = (((iVar21 + (int)((ulonglong)lVar26 >> 0x20) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar22,uVar3)) * 3 + (uint)CARRY4(uVar11,uVar11) +
            (uint)CARRY4(uVar11 * 2,uVar11)) * 8 | uVar11 * 3 >> 0x1d) +
           ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11 * 0x18,uVar7);
  iVar20 = 6;
  uVar11 = uVar14 * 0x3c + uVar6;
  iVar10 = ((((iVar13 * 0x10 | uVar14 >> 0x1c) - iVar13) - (uint)(uVar14 * 0x10 < uVar14)) * 2 +
           (uint)CARRY4(uVar14 * 0xf,uVar14 * 0xf)) * 2 + (uint)CARRY4(uVar14 * 0x1e,uVar14 * 0x1e)
           + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar14 * 0x3c,uVar6);
  iVar18 = (int)((ulonglong)uVar25 >> 0x20);
  uVar14 = (uint)uVar25;
  uVar3 = uVar14 + uVar11 * 0x3c;
  iVar13 = uVar3 + iVar15;
  lVar26 = CONCAT44(((iVar18 + ((((iVar10 * 0x10 | uVar11 >> 0x1c) - iVar10) -
                                (uint)(uVar11 * 0x10 < uVar11)) * 2 +
                               (uint)CARRY4(uVar11 * 0xf,uVar11 * 0xf)) * 2 +
                               (uint)CARRY4(uVar11 * 0x1e,uVar11 * 0x1e) +
                     (uint)CARRY4(uVar14,uVar11 * 0x3c)) - (-iVar15 >> 0x1f)) -
                    (uint)(uVar3 < (uint)-iVar15),iVar13);
  local_b8 = lVar26;
  lVar2 = lVar26;
  while( true ) {
    lVar1 = local_b8;
    local_b8 = lVar26;
    iVar10 = FUN_41dd8be0(param_2,&local_b8,&local_9c);
    uVar3 = local_9c;
    if (iVar10 == 0) {
      return -1;
    }
    lVar26 = FUN_41dd8ab0(uVar9,iVar12,iVar19,iVar21,uVar7,uVar6,uVar17,local_88,local_80,local_94,
                          local_98,local_9c);
    if (lVar26 == 0) {
      if (((local_7c == 0) != (uVar8 == 0)) && (-1 < (int)local_7c && -1 < (int)uVar8)) {
        iVar20 = 0x92c70;
        iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        do {
          uVar3 = -iVar20;
          iVar16 = 2;
          lVar26 = local_b8;
          do {
            local_b8._4_4_ = (int)((ulonglong)lVar26 >> 0x20);
            local_b8._0_4_ = (uint)lVar26;
            bVar24 = CARRY4((uint)local_b8,uVar3);
            local_b0 = lVar26 + (int)uVar3;
            iVar4 = local_b8._4_4_ + ((int)uVar3 >> 0x1f);
            bVar23 = SCARRY4(local_b8._4_4_,(int)uVar3 >> 0x1f);
            local_b8 = lVar26;
            if (bVar23 == SCARRY4(iVar4,(uint)bVar24)) {
              iVar4 = FUN_41dd8be0(param_2,&local_b0,&local_70);
              if (iVar4 == 0) {
                return -1;
              }
              if (((local_50 == 0) == (uVar8 == 0)) || (local_50 < 0)) {
                lVar26 = FUN_41dd8ab0(uVar9,iVar12,iVar19,iVar21,uVar7,uVar6,uVar17,local_5c,
                                      local_54,local_68,local_70._4_4_,(undefined4)local_70);
                lVar26 = lVar26 + local_b0;
                local_a8 = lVar26;
                iVar4 = (*param_2)(&local_a8,&local_9c);
                if (iVar4 != 0) {
                  uVar3 = local_9c;
                  local_b8 = lVar26;
                  goto LAB_41dd90f8;
                }
                if (*(int *)((undefined *)0x8 + iVar10) != 0x4b) {
                  return -1;
                }
              }
            }
            bVar23 = iVar16 != 1;
            uVar3 = uVar3 + iVar20 * 2;
            iVar16 = 1;
            lVar26 = local_b8;
          } while (bVar23);
          iVar20 = iVar20 + 0x92c70;
        } while (iVar20 != 0x100dc400);
        goto LAB_41dd8f98;
      }
      goto LAB_41dd90f8;
    }
    if (local_b8 == lVar1 || lVar2 != local_b8) goto LAB_41dd8f5a;
    if ((int)local_7c < 0) break;
    if ((int)uVar8 < 0) {
      if (bVar23 <= (local_7c != 0)) break;
    }
    else if ((uVar8 != 0) != (local_7c != 0)) break;
LAB_41dd8f5a:
    iVar20 = iVar20 + -1;
    if (iVar20 == 0) goto LAB_41dd8f98;
    lVar26 = lVar26 + local_b8;
    bVar23 = local_7c != 0;
    lVar2 = lVar1;
  }
  local_a8 = CONCAT44(local_a8._4_4_,(undefined4)local_a8);
  local_b0 = CONCAT44(local_b0._4_4_,(undefined4)local_b0);
LAB_41dd90f8:
  iVar12 = (int)((ulonglong)local_b8 >> 0x20);
  uVar6 = (uint)local_b8;
  *param_3 = (iVar15 - iVar13) + uVar6;
  if (uVar5 != uVar3) {
    bVar23 = uVar5 == 0;
    if ((int)uVar5 < 1) {
      bVar23 = uVar3 == 0x3c;
    }
    uVar7 = bVar23 - uVar14;
    uVar3 = uVar7 + uVar5;
    iVar13 = (-(uint)(bVar23 < uVar14) - iVar18) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar7,uVar5);
    local_b8 = local_b8 + CONCAT44(iVar13,uVar3);
    if (SCARRY4(iVar12,iVar13) != SCARRY4(iVar12 + iVar13,(uint)CARRY4(uVar6,uVar3))) {
LAB_41dd8f98:
      iVar12 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar12) = 0x4b;
      return -1;
    }
    local_70 = local_b8;
    iVar12 = (*param_2)(&local_70,&local_9c);
    if (iVar12 == 0) {
      return -1;
    }
  }
  *param_1 = local_9c;
  param_1[1] = local_98;
  param_1[2] = local_94;
  param_1[3] = uStack_90;
  param_1[4] = local_8c;
  param_1[5] = local_88;
  param_1[6] = uStack_84;
  param_1[7] = local_80;
  param_1[8] = local_7c;
  param_1[9] = uStack_78;
  param_1[10] = uStack_74;
  return local_b8;
}
