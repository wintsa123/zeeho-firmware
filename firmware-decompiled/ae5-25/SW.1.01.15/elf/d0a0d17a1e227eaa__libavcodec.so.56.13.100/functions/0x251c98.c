// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0024f1f8、SUB168、undefined1、memmove、VectorShiftRight，操作全局量 LAB_002526d2、LAB_00252000，根据条件分支处理，包含循环遍历。
// 名称：FUN_00251c98
// 地址：0x251c98
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00251c98(int param_1,uint *param_2,uint *param_3,int param_4,int param_5,int param_6,
                uint param_7,int param_8)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  code *pcVar22;
  code *pcVar23;
  int iVar24;
  int iVar25;
  size_t sVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  int iVar34;
  size_t sVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  bool bVar42;
  ulonglong uVar43;
  undefined8 uVar44;
  int local_12c;
  uint local_128;
  int local_120;
  byte *local_11c;
  int local_118;
  uint local_104;
  byte *local_100;
  uint *local_f4;
  uint local_f0;
  int iStack_ec;
  uint local_d8;
  uint local_cc;
  uint local_bc;
  uint local_b8;
  int iStack_b4;
  int local_88 [8];
  uint local_68 [17];

  if (*(int *)(param_1 + 0xf4c) != 0) {
    *param_2 = 0;
    *param_3 = 0;
    return param_4;
  }
  iVar20 = *(int *)(param_1 + 0xf48);
  iVar4 = *(int *)(param_1 + 0x10a0);
  iVar27 = *(int *)(param_1 + 0xfe0);
  iVar8 = param_1 + param_7 * 4;
  iVar21 = *(int *)(iVar20 + 0x10c);
  iVar28 = *(int *)(param_1 + 0xfe8);
  pcVar22 = *(code **)(iVar8 + 0xab8);
  iVar29 = *(int *)(param_1 + 0xfec);
  pcVar23 = *(code **)(iVar8 + 0xabc);
  uVar30 = *(uint *)(param_1 + 0xfc8);
  uVar14 = *param_2;
  iVar33 = *(int *)(param_1 + 0xfac);
  uVar39 = *param_3;
  iVar24 = *(int *)(param_1 + 0xfbc);
  iVar36 = *(int *)(param_1 + 0xfdc);
  iVar37 = *(int *)(param_1 + 0xfe4);
  iVar25 = *(int *)(param_1 + 0xfd8);
  if (*(int *)(iVar20 + 0xe8) == *(int *)(iVar20 + 0xec)) {
    local_128 = uVar14 << 2;
    local_104 = uVar39 << 2;
    local_120 = param_4;
  }
  else {
    local_120 = FUN_0024f1f8(param_1,uVar14,uVar39,param_7,param_8,param_6,param_5,
                             *(undefined4 *)(iVar8 + 0xad0),*(undefined4 *)(iVar8 + 0xad4),uVar30);
    uVar5 = param_7;
    if ((int)param_7 < 1) {
      uVar5 = uVar14 | uVar39;
    }
    if (uVar5 == 0) {
      local_128 = 0;
      local_104 = 0;
    }
    else {
      local_128 = uVar14 * 4;
      local_104 = uVar39 * 4;
      local_120 = iVar24 * ((uint)*(byte *)(iVar4 + (local_128 - iVar28)) +
                           (uint)*(byte *)(iVar4 + (local_104 - iVar29))) + local_120;
    }
  }
  if (((int)uVar14 < iVar36 && iVar25 < (int)uVar14) &&
     ((int)uVar39 < iVar37 && iVar27 < (int)uVar39)) {
    uVar5 = uVar14 + uVar39 * 8;
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x4040404040404040;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    iVar25 = *(int *)(iVar33 + (uVar5 & 0x3f) * 4);
    iVar27 = *(int *)(iVar33 + (uVar5 - 8 & 0x3f) * 4);
    iVar20 = *(int *)(iVar33 + (uVar5 - 1 & 0x3f) * 4);
    iVar8 = *(int *)(iVar33 + (uVar5 + 1 & 0x3f) * 4);
    iVar36 = *(int *)(iVar33 + (uVar5 + 8 & 0x3f) * 4);
    local_88[0] = auVar1._0_4_;
    local_88[1] = auVar1._4_4_;
    local_88[2] = auVar1._8_4_;
    local_88[3] = auVar1._12_4_;
    local_88[4] = local_88[0];
    local_88[5] = local_88[1];
    local_88[6] = local_88[0];
    local_88[7] = local_88[1];
    if (*(int *)(param_1 + 0xfd4) < 2) {
      iVar37 = iVar20 + iVar8 + iVar25 * -2;
      iVar31 = (iVar8 - iVar20) * 4;
      iVar34 = (iVar36 - iVar27) * 4;
      iVar15 = iVar27 + iVar36 + iVar25 * -2;
      iVar33 = FUN_0024f1f8(param_1,uVar14 - 1,uVar39 - 1,param_7,param_8,param_6,param_5,pcVar22,
                            pcVar23,uVar30);
      uVar39 = iVar31 + iVar34;
      uVar14 = uVar39 & ~((int)uVar39 >> 0x20);
      if ((int)uVar39 < 0) {
        uVar14 = uVar39 + 3;
      }
      iVar40 = ((iVar33 * 2 + ((int)uVar14 >> 2)) - (iVar37 + iVar15)) + iVar25 * -2;
      iVar33 = iVar40 * -3;
      uVar14 = 0xfffffffd;
      local_12c = (iVar36 - iVar27) * -0xc;
      local_11c = (byte *)(iVar4 + (-3 - iVar29) + local_104);
      local_100 = (byte *)(local_104 - 3);
      do {
        iVar27 = iVar33 * -4;
        uVar39 = 0xfffffffd;
        iVar36 = (iVar8 - iVar20) * -0xc;
        do {
          iVar27 = iVar33 + iVar27;
          if (((uVar14 | uVar39) & 3) != 0) {
            iVar38 = iVar37 * uVar39 * uVar39 + iVar27 + iVar15 * uVar14 * uVar14 + iVar36 +
                     local_12c + iVar25 * 0x20 +
                     iVar24 * ((uint)*(byte *)(iVar4 + (local_128 - iVar28) + uVar39) +
                              (uint)*local_11c) * 0x20;
            if (iVar38 < local_88[0]) {
              local_f4 = local_68;
              iVar6 = 0;
              iVar41 = 4;
              sVar26 = 0x38;
              sVar35 = 0x1c;
              local_f0 = 8;
              piVar32 = local_88;
            }
            else if (iVar38 < local_88[1]) {
              local_f4 = local_68 + 2;
              local_f0 = 0x10;
              iVar41 = 8;
              sVar26 = 0x30;
              sVar35 = 0x18;
              iVar6 = 1;
              piVar32 = local_88 + 1;
            }
            else if (iVar38 < local_88[2]) {
              local_f4 = local_68 + 4;
              local_f0 = 0x18;
              iVar41 = 0xc;
              sVar26 = 0x28;
              sVar35 = 0x14;
              iVar6 = 2;
              piVar32 = local_88 + 2;
            }
            else if (iVar38 < local_88[3]) {
              iVar41 = 0x10;
              local_f4 = local_68 + 6;
              sVar26 = 0x20;
              sVar35 = 0x10;
              iVar6 = 3;
              local_f0 = 0x20;
              piVar32 = local_88 + 3;
            }
            else if (iVar38 < local_88[4]) {
              local_f4 = local_68 + 8;
              local_f0 = 0x28;
              iVar41 = 0x14;
              sVar26 = 0x18;
              sVar35 = 0xc;
              iVar6 = 4;
              piVar32 = local_88 + 4;
            }
            else if (iVar38 < local_88[5]) {
              local_f4 = local_68 + 10;
              local_f0 = 0x30;
              iVar41 = 0x18;
              sVar26 = 0x10;
              sVar35 = 8;
              iVar6 = 5;
              piVar32 = local_88 + 5;
            }
            else if (iVar38 < local_88[6]) {
              local_f4 = local_68 + 0xc;
              iVar41 = 0x1c;
              sVar35 = 4;
              iVar6 = 6;
              local_f0 = 0x38;
              sVar26 = 8;
              piVar32 = local_88 + 6;
            }
            else {
              if (local_88[7] <= iVar38) goto LAB_002526d2;
              sVar26 = 0;
              local_f0 = 0x40;
              sVar35 = 0;
              local_f4 = local_68 + 0xe;
              iVar41 = 0x20;
              iVar6 = 7;
              piVar32 = local_88 + 7;
            }
            memmove((void *)(iVar41 + (int)local_88),piVar32,sVar35);
            memmove((void *)((int)local_68 + local_f0),local_f4,sVar26);
            local_88[iVar6] = iVar38;
            local_68[iVar6 * 2] = local_128 + uVar39;
            local_68[iVar6 * 2 + 1] = (uint)local_100;
          }
LAB_002526d2:
          uVar39 = uVar39 + 1;
          iVar36 = iVar36 + iVar31;
        } while (uVar39 != 4);
        uVar14 = uVar14 + 1;
        iVar33 = iVar33 + iVar40;
        local_100 = (byte *)((int)local_100 + 1);
        local_11c = local_11c + 1;
        local_12c = local_12c + iVar34;
      } while (uVar14 != 4);
    }
    else {
      iVar40 = *(int *)(iVar33 + (uVar5 + 9 & 0x3f) * 4);
      iVar31 = *(int *)(iVar33 + (uVar5 + 7 & 0x3f) * 4);
      iVar37 = *(int *)(iVar33 + (uVar5 - 9 & 0x3f) * 4);
      iVar33 = *(int *)(iVar33 + (uVar5 - 7 & 0x3f) * 4);
      iVar34 = iVar33 - iVar37;
      iVar15 = iVar40 - iVar31;
      local_100 = (byte *)(iVar4 + (-3 - iVar29) + local_104);
      local_bc = local_104 - 3;
      uVar14 = 0xfffffffd;
      local_b8 = 0xfffffff4;
      iStack_b4 = -1;
      do {
        uVar39 = 0xfffffffd;
        uVar43 = VectorShiftRight(CONCAT44(uVar14 * uVar14,uVar14 * uVar14),0x20);
        iVar38 = iVar34 * -0xc;
        iVar41 = iVar15 * -0xc;
        local_12c = (iVar8 - iVar20) * -0xc;
        do {
          if (((uVar14 | uVar39) & 3) != 0) {
            iVar6 = uVar39 * uVar39;
            iVar7 = (iVar20 + iVar8 + iVar25 * -2) * iVar6 + local_12c + iVar25 * 0x20;
            uVar5 = (iVar37 + iVar33 + iVar27 * -2) * iVar6 + iVar38 + iVar27 * 0x20;
            uVar16 = (iVar40 + iVar31 + iVar36 * -2) * iVar6 + iVar41 + iVar36 * 0x20;
            uVar44 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
            uVar44 = VectorAdd(uVar44,uVar44,8);
            lVar2 = (ulonglong)(uVar16 - uVar5) * (ulonglong)local_b8;
            uVar17 = (uint)lVar2;
            uVar9 = (uVar5 + uVar16) - (uint)uVar44;
            local_f0 = (uint)uVar43;
            iStack_ec = (int)(uVar43 >> 0x20);
            lVar3 = (ulonglong)uVar9 * (uVar43 & 0xffffffff);
            uVar10 = (uint)lVar3;
            lVar2 = (longlong)iVar7 * 0x20 +
                    CONCAT44((int)((ulonglong)lVar2 >> 0x20) +
                             local_b8 *
                             ((((int)uVar16 >> 0x1f) - ((int)uVar5 >> 0x1f)) -
                             (uint)(uVar16 < uVar5)) + (uVar16 - uVar5) * iStack_b4 +
                             (int)((ulonglong)lVar3 >> 0x20) +
                             local_f0 *
                             (((((int)uVar5 >> 0x1f) +
                               ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar5,uVar16)) -
                              (int)((ulonglong)uVar44 >> 0x20)) -
                             (uint)(uVar5 + uVar16 < (uint)uVar44)) + uVar9 * iStack_ec +
                             (uint)CARRY4(uVar17,uVar10),uVar17 + uVar10) + 0x200;
            iVar6 = iVar24 * ((uint)*(byte *)(iVar4 + (local_128 - iVar28) + uVar39) +
                             (uint)*local_100) +
                    ((uint)lVar2 >> 10 | (int)((ulonglong)lVar2 >> 0x20) * 0x400000);
            if (iVar6 < local_88[0]) {
              iVar18 = 0;
              iVar7 = 4;
              sVar26 = 0x38;
              sVar35 = 0x1c;
              puVar13 = local_68;
              local_118 = 8;
              piVar32 = local_88;
            }
            else if (iVar6 < local_88[1]) {
              local_118 = 0x10;
              puVar13 = local_68 + 2;
              iVar7 = 8;
              sVar26 = 0x30;
              sVar35 = 0x18;
              iVar18 = 1;
              piVar32 = local_88 + 1;
            }
            else if (iVar6 < local_88[2]) {
              local_118 = 0x18;
              puVar13 = local_68 + 4;
              iVar7 = 0xc;
              sVar26 = 0x28;
              sVar35 = 0x14;
              iVar18 = 2;
              piVar32 = local_88 + 2;
            }
            else if (iVar6 < local_88[3]) {
              iVar7 = 0x10;
              sVar26 = 0x20;
              local_118 = 0x20;
              puVar13 = local_68 + 6;
              sVar35 = 0x10;
              iVar18 = 3;
              piVar32 = local_88 + 3;
            }
            else if (iVar6 < local_88[4]) {
              local_118 = 0x28;
              puVar13 = local_68 + 8;
              iVar7 = 0x14;
              sVar26 = 0x18;
              sVar35 = 0xc;
              iVar18 = 4;
              piVar32 = local_88 + 4;
            }
            else if (iVar6 < local_88[5]) {
              local_118 = 0x30;
              puVar13 = local_68 + 10;
              iVar7 = 0x18;
              sVar26 = 0x10;
              sVar35 = 8;
              iVar18 = 5;
              piVar32 = local_88 + 5;
            }
            else if (iVar6 < local_88[6]) {
              puVar13 = local_68 + 0xc;
              iVar7 = 0x1c;
              sVar26 = 8;
              sVar35 = 4;
              iVar18 = 6;
              local_118 = 0x38;
              piVar32 = local_88 + 6;
            }
            else {
              if (local_88[7] <= iVar6) goto LAB_00252000;
              sVar26 = 0;
              local_118 = 0x40;
              puVar13 = local_68 + 0xe;
              sVar35 = 0;
              iVar7 = 0x20;
              iVar18 = 7;
              piVar32 = local_88 + 7;
            }
            memmove((void *)(iVar7 + (int)local_88),piVar32,sVar35);
            memmove((void *)((int)local_68 + local_118),puVar13,sVar26);
            local_88[iVar18] = iVar6;
            local_68[iVar18 * 2] = local_128 + uVar39;
            local_68[iVar18 * 2 + 1] = local_bc;
          }
LAB_00252000:
          uVar39 = uVar39 + 1;
          iVar38 = iVar38 + iVar34 * 4;
          local_12c = local_12c + (iVar8 - iVar20) * 4;
          iVar41 = iVar41 + iVar15 * 4;
        } while (uVar39 != 4);
        bVar42 = 0xfffffffb < local_b8;
        local_b8 = local_b8 + 4;
        iStack_b4 = iStack_b4 + (uint)bVar42;
        local_bc = local_bc + 1;
        uVar14 = uVar14 + 1;
        local_100 = local_100 + 1;
      } while (iStack_b4 != 0 || local_b8 != 0x10);
    }
    if (0 < iVar21) {
      puVar13 = local_68;
      iVar20 = param_1 + 0xf48 + param_6 * 0x10;
      iVar8 = param_1 + 0xf48 + param_5 * 0x10;
      piVar32 = (int *)(iVar20 + 0xe8);
      puVar11 = (undefined4 *)(iVar8 + 0xa8);
      iVar25 = (param_7 + 1) * 0x10;
      puVar12 = puVar13 + iVar21 * 2;
      local_f0 = uVar30 & 2;
      iVar21 = param_8 >> 1;
      do {
        uVar9 = *puVar13;
        uVar39 = puVar13[1];
        uVar5 = (int)uVar9 >> 2;
        uVar14 = (int)uVar39 >> 2;
        if ((uVar30 & 4) == 0) {
          iVar27 = *(int *)(param_1 + 0x1074);
          iVar33 = (uVar9 & 3) + (uVar39 & 3) * 4;
          iVar36 = *(int *)(param_1 + 0x1070);
          if (iVar33 == 0) {
            iVar33 = (*pcVar22)(param_1,*puVar11,iVar36 * uVar14 + uVar5 + *piVar32,iVar36,param_8);
            if (local_f0 != 0) {
              iVar37 = (uVar5 & 1) + (uVar14 & 1) * 2;
              goto LAB_00252372;
            }
          }
          else {
            if (param_8 << (param_7 & 0xff) == 0x10) {
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar33 * 4 + param_7 * 0x40))
                        (*(undefined4 *)(param_1 + 4000),*piVar32 + iVar36 * uVar14 + uVar5,iVar36);
            }
            else if (param_7 == 0 && param_8 == 8) {
              iVar37 = iVar36 * uVar14 + uVar5;
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar33 * 4 + 0x40))
                        (*(undefined4 *)(param_1 + 4000),*piVar32 + iVar37,iVar36);
              (**(code **)(iVar33 * 4 + *(int *)(param_1 + 0x1094) + 0x40))
                        (*(int *)(param_1 + 4000) + 8,*piVar32 + iVar37 + 8,iVar36);
            }
            if (local_f0 == 0) {
              iVar33 = (*pcVar22)(param_1,*(undefined4 *)(param_1 + 4000),*puVar11,iVar36,param_8);
            }
            else {
              uVar5 = uVar9 - ((int)uVar9 >> 0x1f);
              uVar14 = uVar39 - ((int)uVar39 >> 0x1f);
              iVar37 = ((uVar5 & 3) >> 1 | (int)uVar5 >> 2 & 1U) +
                       ((uVar14 & 3) >> 1 | (int)uVar14 >> 2 & 1U) * 2;
              iVar33 = (*pcVar22)(param_1,*(undefined4 *)(param_1 + 4000),*puVar11,iVar36,param_8);
LAB_00252372:
              iVar15 = iVar27 * ((int)uVar39 >> 3) + ((int)uVar9 >> 3);
              iVar31 = *(int *)(param_1 + 4000) + iVar36 * 0x10;
              (**(code **)(*(int *)(param_1 + 0x108c) + iVar37 * 4 + iVar25))
                        (iVar31,*(int *)(iVar20 + 0xec) + iVar15,iVar27,iVar21);
              (**(code **)(iVar37 * 4 + *(int *)(param_1 + 0x108c) + iVar25))
                        (iVar31 + 8,*(int *)(iVar20 + 0xf0) + iVar15,iVar27,iVar21);
              iVar36 = (*pcVar23)(param_1,iVar31,*(undefined4 *)(iVar8 + 0xac),iVar27,iVar21);
              iVar27 = (*pcVar23)(param_1,iVar31 + 8,*(undefined4 *)(iVar8 + 0xb0),iVar27,iVar21);
              iVar33 = iVar33 + iVar36 + iVar27;
            }
          }
        }
        else if (((((int)uVar5 < *(int *)(param_1 + 0xfd8)) ||
                  (*(int *)(param_1 + 0xfdc) * 4 < (int)uVar9)) ||
                 ((int)uVar14 < *(int *)(param_1 + 0xfe0))) ||
                (*(int *)(param_1 + 0xfe4) * 4 < (int)uVar39)) {
          iVar33 = 0x20000000;
        }
        else {
          uVar5 = (uint)*(ushort *)(param_1 + 0x161a);
          uVar14 = (uint)*(ushort *)(param_1 + 0x1618);
          iVar27 = *(int *)(param_1 + 0x1070);
          if (*(int *)(param_1 + 0xdcc) == 1) {
            uVar10 = 0;
            iVar33 = param_1;
            do {
              uVar16 = uVar9 + *(int *)(iVar33 + 0xf70);
              iVar36 = *(int *)(iVar33 + 0xf74) + uVar39;
              if (uVar9 == 0) {
                iVar37 = FUN_003e7d00(*(int *)(iVar33 + 0xf50) * (uVar5 - uVar14),uVar14);
                uVar17 = iVar37 + (uVar10 & 1) * 0x20;
              }
              else {
                uVar17 = uVar16 - *(int *)(iVar33 + 0xf50);
              }
              if (uVar39 == 0) {
                iVar37 = FUN_003e7d00(*(int *)(iVar33 + 0xf54) * (uVar5 - uVar14),uVar14);
                uVar19 = iVar37 + ((int)uVar10 >> 1) * 0x20;
              }
              else {
                uVar19 = iVar36 - *(int *)(iVar33 + 0xf54);
              }
              iVar37 = *(int *)(param_1 + 4000) + (((int)uVar10 >> 1) * iVar27 + (uVar10 & 1)) * 8;
              (**(code **)(*(int *)(param_1 + 0x1094) + (iVar36 * 4 & 0xcU | uVar16 & 3) * 4 + 0x40)
              )(iVar37,iVar27 * (iVar36 >> 2) + ((int)uVar16 >> 2) + *piVar32,iVar27);
              uVar10 = uVar10 + 1;
              iVar33 = iVar33 + 8;
              (**(code **)(*(int *)(param_1 + 0x1098) + ((uVar19 & 3) << 2 | uVar17 & 3) * 4 + 0x40)
              )(iVar37,iVar27 * ((int)uVar19 >> 2) + ((int)uVar17 >> 2) + *(int *)(iVar20 + 0x108),
                iVar27);
            } while (uVar10 != 4);
          }
          else {
            uVar10 = uVar9 + *(int *)(param_1 + 0xf70);
            iVar33 = *(int *)(param_1 + 0xf74) + uVar39;
            if (uVar9 == 0) {
              local_cc = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar5 - uVar14));
            }
            else {
              local_cc = uVar10 - *(int *)(param_1 + 0xf50);
            }
            if (uVar39 == 0) {
              local_d8 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar5 - uVar14));
            }
            else {
              local_d8 = iVar33 - *(int *)(param_1 + 0xf54);
            }
            iVar36 = iVar27 * (iVar33 >> 2);
            iVar37 = ((int)uVar10 >> 2) + iVar36;
            iVar33 = (iVar33 * 4 & 0xcU | uVar10 & 3) * 4;
            (**(code **)(*(int *)(param_1 + 0x1094) + iVar33 + 0x40))
                      (*(undefined4 *)(param_1 + 4000),*piVar32 + iVar37,iVar27);
            (**(code **)(*(int *)(param_1 + 0x1094) + iVar33 + 0x40))
                      (*(int *)(param_1 + 4000) + 8,*piVar32 + iVar37 + 8,iVar27);
            iVar15 = iVar27 * 8;
            iVar36 = ((int)uVar10 >> 2) + iVar15 + iVar36;
            (**(code **)(*(int *)(param_1 + 0x1094) + iVar33 + 0x40))
                      (*(int *)(param_1 + 4000) + iVar15,*piVar32 + iVar36,iVar27);
            (**(code **)(iVar33 + *(int *)(param_1 + 0x1094) + 0x40))
                      (*(int *)(param_1 + 4000) + iVar15 + 8,iVar36 + 8 + *piVar32,iVar27);
            iVar37 = ((local_d8 & 3) << 2 | local_cc & 3) * 4;
            iVar33 = iVar27 * ((int)local_d8 >> 2);
            iVar36 = ((int)local_cc >> 2) + iVar33;
            (**(code **)(*(int *)(param_1 + 0x1098) + iVar37 + 0x40))
                      (*(undefined4 *)(param_1 + 4000),*(int *)(iVar20 + 0x108) + iVar36);
            iVar33 = iVar15 + ((int)local_cc >> 2) + iVar33;
            (**(code **)(*(int *)(param_1 + 0x1098) + iVar37 + 0x40))
                      (*(int *)(param_1 + 4000) + 8,iVar36 + 8 + *(int *)(iVar20 + 0x108),iVar27);
            (**(code **)(*(int *)(param_1 + 0x1098) + iVar37 + 0x40))
                      (*(int *)(param_1 + 4000) + iVar15,*(int *)(iVar20 + 0x108) + iVar33,iVar27);
            (**(code **)(iVar37 + *(int *)(param_1 + 0x1098) + 0x40))
                      (*(int *)(param_1 + 4000) + iVar15 + 8,*(int *)(iVar20 + 0x108) + iVar33 + 8,
                       iVar27);
          }
          iVar33 = (*pcVar22)(param_1,*(undefined4 *)(param_1 + 4000),*puVar11,iVar27,0x10);
        }
        puVar13 = puVar13 + 2;
        iVar33 = iVar24 * ((uint)*(byte *)(iVar4 + (uVar9 - iVar28)) +
                          (uint)*(byte *)(iVar4 + (uVar39 - iVar29))) + iVar33;
        if (iVar33 < local_120) {
          local_128 = uVar9;
          local_104 = uVar39;
          local_120 = iVar33;
        }
      } while (puVar12 != puVar13);
    }
  }
  *param_2 = local_128;
  *param_3 = local_104;
  return local_120;
}
