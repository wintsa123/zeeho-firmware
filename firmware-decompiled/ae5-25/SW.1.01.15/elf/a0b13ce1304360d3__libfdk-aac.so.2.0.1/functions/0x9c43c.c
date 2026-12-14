// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009c43c
// 地址：0x9c43c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c43c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  int local_11c;
  byte *local_118;
  undefined4 *local_110;
  undefined4 *local_10c;
  int *local_108;
  undefined4 local_e0;
  int local_d0;
  int local_88;
  int local_84 [5];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;

  local_118 = *(byte **)(param_1 + 0xa4);
  uVar7 = (uint)*local_118;
  local_d0 = *(int *)(param_1 + 0x80) + 1;
  if (local_d0 < (int)(uint)local_118[7]) {
    iVar1 = local_d0 * 4;
  }
  else {
    local_d0 = 0;
    iVar1 = local_d0;
  }
  if (uVar7 == 0) {
    local_11c = 0;
    local_e0 = 0;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x80) * 4;
    piVar21 = (int *)(*(int *)(local_118 + 0xc) + iVar1);
    pbVar17 = local_118 + uVar7;
    local_10c = (undefined4 *)(param_2 + -4);
    local_110 = (undefined4 *)(param_3 + -4);
    local_e0 = 0;
    local_11c = 0;
    local_108 = (int *)(param_1 + -4);
    do {
      iVar36 = local_11c * 4;
      local_10c = local_10c + 1;
      iVar32 = local_108[1];
      iVar1 = local_108[4];
      iVar9 = param_4 + iVar36;
      iVar10 = param_5 + iVar36;
      *(undefined4 *)(iVar32 + iVar8) = *local_10c;
      local_110 = local_110 + 1;
      *(undefined4 *)(iVar1 + iVar8) = *local_110;
      iVar18 = (int)(char)local_118[4];
      switch(iVar18) {
      case -8:
      case 8:
        iVar20 = *(int *)(iVar32 + piVar21[7] * 4);
        iVar12 = *(int *)(iVar1 + piVar21[7] * 4);
        iVar35 = *(int *)(iVar32 + piVar21[1] * 4);
        iVar26 = *(int *)(iVar1 + piVar21[1] * 4);
        iVar2 = *(int *)(iVar32 + *piVar21 * 4);
        iVar40 = *(int *)(iVar1 + *piVar21 * 4);
        iVar11 = *(int *)(iVar32 + piVar21[8] * 4);
        iVar37 = *(int *)(iVar1 + piVar21[8] * 4);
        iVar27 = *(int *)(iVar32 + piVar21[9] * 4);
        iVar23 = *(int *)(iVar1 + piVar21[9] * 4);
        iVar13 = *(int *)(iVar1 + piVar21[3] * 4);
        iVar28 = *(int *)(iVar32 + piVar21[3] * 4);
        iVar33 = (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[10] * 4) * 0x5d2) >> 0x10) -
                 (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[2] * 4) * 0x5d2) >> 0x10);
        iVar14 = *(int *)(iVar32 + piVar21[0xb] * 4);
        iVar3 = (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[2] * 4) * 0x5d2) >> 0x10) -
                (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[10] * 4) * 0x5d2) >> 0x10);
        iVar29 = *(int *)(iVar32 + piVar21[4] * 4);
        iVar38 = *(int *)(iVar1 + piVar21[4] * 4);
        iVar4 = *(int *)(iVar32 + piVar21[0xc] * 4);
        iVar30 = *(int *)(iVar1 + piVar21[0xc] * 4);
        iVar34 = iVar3 + (*(int *)(iVar1 + piVar21[6] * 4) >> 4) >> 1;
        iVar5 = iVar33 + (*(int *)(iVar32 + piVar21[6] * 4) >> 4) >> 1;
        iVar33 = iVar5 - iVar33;
        iVar41 = *(int *)(iVar1 + piVar21[0xb] * 4);
        iVar3 = iVar34 - iVar3;
        iVar24 = (int)((uint6)((int6)iVar28 * 0x38f +
                              (int6)-(int)((ulonglong)((longlong)iVar13 * 0x898) >> 0x10) * 0x10000)
                      >> 0x10) +
                 (int)((uint6)((int6)iVar14 * -0x11d +
                              (int6)-(int)((ulonglong)((longlong)iVar41 * -0x2af) >> 0x10) * 0x10000
                              ) >> 0x10);
        iVar15 = (int)((uint6)((int6)iVar20 * 0xdf2 +
                              (int6)-(int)((ulonglong)((longlong)iVar12 * -0x5c7) >> 0x10) * 0x10000
                              ) >> 0x10) + iVar24 >> 1;
        iVar31 = (int)((uint6)((int6)iVar38 * 0x8f2 +
                              (int6)(int)((ulonglong)((longlong)iVar29 * 0x8f2) >> 0x10) * 0x10000)
                      >> 0x10) +
                 (int)((uint6)((int6)iVar30 * -0xad +
                              (int6)(int)((ulonglong)((longlong)iVar4 * -0xad) >> 0x10) * 0x10000)
                      >> 0x10);
        iVar29 = (int)((uint6)((int6)iVar4 * -0xad +
                              (int6)-(int)((ulonglong)((longlong)iVar30 * -0xad) >> 0x10) * 0x10000)
                      >> 0x10) +
                 (int)((uint6)((int6)iVar29 * 0x8f2 +
                              (int6)-(int)((ulonglong)((longlong)iVar38 * 0x8f2) >> 0x10) * 0x10000)
                      >> 0x10);
        iVar28 = (int)((uint6)((int6)iVar41 * -0x11d +
                              (int6)(int)((ulonglong)((longlong)iVar14 * -0x2af) >> 0x10) * 0x10000)
                      >> 0x10) +
                 (int)((uint6)((int6)iVar13 * 0x38f +
                              (int6)(int)((ulonglong)((longlong)iVar28 * 0x898) >> 0x10) * 0x10000)
                      >> 0x10);
        iVar4 = (int)((uint6)((int6)iVar40 * -0xad +
                             (int6)(int)((ulonglong)((longlong)iVar2 * 0xad) >> 0x10) * 0x10000) >>
                     0x10) +
                (int)((uint6)((int6)iVar37 * 0x8f2 +
                             (int6)(int)((ulonglong)((longlong)iVar11 * -0x8f2) >> 0x10) * 0x10000)
                     >> 0x10) + iVar31 >> 1;
        iVar2 = (int)((uint6)((int6)iVar2 * -0xad +
                             (int6)-(int)((ulonglong)((longlong)iVar40 * 0xad) >> 0x10) * 0x10000)
                     >> 0x10) +
                (int)((uint6)((int6)iVar11 * 0x8f2 +
                             (int6)-(int)((ulonglong)((longlong)iVar37 * -0x8f2) >> 0x10) * 0x10000)
                     >> 0x10) + iVar29 >> 1;
        iVar32 = *(int *)(iVar32 + piVar21[5] * 4);
        iVar31 = iVar4 - iVar31;
        iVar1 = *(int *)(iVar1 + piVar21[5] * 4);
        iVar14 = (int)((uint6)((int6)iVar32 * 0xdf2 +
                              (int6)-(int)((ulonglong)((longlong)iVar1 * 0x5c7) >> 0x10) * 0x10000)
                      >> 0x10);
        iVar13 = (int)((uint6)((int6)iVar1 * 0xdf2 +
                              (int6)(int)((ulonglong)((longlong)iVar32 * 0x5c7) >> 0x10) * 0x10000)
                      >> 0x10);
        iVar29 = iVar2 - iVar29;
        iVar20 = (int)((uint6)((int6)iVar12 * 0xdf2 +
                              (int6)(int)((ulonglong)((longlong)iVar20 * -0x5c7) >> 0x10) * 0x10000)
                      >> 0x10) + iVar28 >> 1;
        iVar1 = (int)((uint6)((int6)iVar26 * -0x11d +
                             (int6)(int)((ulonglong)((longlong)iVar35 * 0x2af) >> 0x10) * 0x10000)
                     >> 0x10) +
                (int)((uint6)((int6)iVar23 * 0x38f +
                             (int6)(int)((ulonglong)((longlong)iVar27 * -0x898) >> 0x10) * 0x10000)
                     >> 0x10) + iVar13 >> 1;
        iVar23 = (int)((uint6)((int6)iVar35 * -0x11d +
                              (int6)-(int)((ulonglong)((longlong)iVar26 * 0x2af) >> 0x10) * 0x10000)
                      >> 0x10) +
                 (int)((uint6)((int6)iVar27 * 0x38f +
                              (int6)-(int)((ulonglong)((longlong)iVar23 * -0x898) >> 0x10) * 0x10000
                              ) >> 0x10) + iVar14 >> 1;
        local_60 = iVar33 + iVar31 >> 1;
        local_58 = iVar5 - iVar2 >> 1;
        iVar32 = iVar3 - iVar29 >> 1;
        iVar11 = iVar15 - iVar23 >> 1;
        local_50 = iVar33 - iVar31 >> 1;
        iVar12 = iVar15 + iVar23 >> 1;
        iVar15 = iVar15 - iVar24;
        local_84[4] = iVar34 - iVar4 >> 1;
        iVar28 = iVar20 - iVar28;
        iVar23 = iVar23 - iVar14;
        iVar13 = iVar1 - iVar13;
        iVar14 = iVar15 + iVar13;
        iVar15 = iVar15 - iVar13;
        local_4c = iVar29 + iVar3 >> 1;
        iVar13 = iVar28 - iVar23;
        iVar28 = iVar28 + iVar23;
        local_68 = iVar5 + iVar2 >> 1;
        iVar2 = iVar20 - iVar1 >> 1;
        iVar3 = iVar20 + iVar1 >> 1;
        local_84[0] = iVar34 + iVar4 >> 1;
        local_84[2] = (int)((uint6)((int6)iVar13 * 0x5a82 +
                                   (int6)-(int)((ulonglong)((longlong)iVar14 * 0x5a82) >> 0x10) *
                                   0x10000) >> 0x10);
        iVar34 = (int)((uint6)((int6)iVar14 * 0x5a82 +
                              (int6)(int)((ulonglong)((longlong)iVar13 * 0x5a82) >> 0x10) * 0x10000)
                      >> 0x10);
        iVar4 = (int)((uint6)((int6)iVar28 * 0x5a82 +
                             (int6)-(int)((ulonglong)((longlong)iVar15 * 0x5a82) >> 0x10) * 0x10000)
                     >> 0x10);
        iVar1 = (int)((uint6)((int6)iVar15 * 0x5a82 +
                             (int6)(int)((ulonglong)((longlong)iVar28 * 0x5a82) >> 0x10) * 0x10000)
                     >> 0x10);
        local_84[1] = iVar34 + local_60;
        local_5c = iVar32 - local_84[2];
        local_60 = local_60 - iVar34;
        local_84[2] = local_84[2] + iVar32;
        local_70 = iVar4 + local_50;
        local_50 = local_50 - iVar4;
        local_6c = local_4c - iVar1;
        local_88 = local_68 + iVar12;
        local_68 = local_68 - iVar12;
        local_4c = local_4c + iVar1;
        local_84[3] = iVar2 + local_58;
        local_58 = local_58 - iVar2;
        local_64 = local_84[0] - iVar3;
        local_84[0] = local_84[0] + iVar3;
        local_54 = local_84[4] + iVar11;
        local_84[4] = local_84[4] - iVar11;
        if (iVar18 < 0) {
          *(int *)(param_4 + iVar36) = local_50 * 8;
          *(int *)(param_5 + iVar36) = local_4c * 8;
          *(int *)(iVar9 + 4) = local_88 * 8;
          *(int *)(iVar10 + 4) = local_84[0] * 8;
          *(int *)(iVar9 + 8) = local_58 * 8;
          *(int *)(iVar10 + 8) = local_54 * 8;
          *(int *)(iVar9 + 0xc) = local_84[1] * 8;
          *(int *)(iVar10 + 0xc) = local_84[2] * 8;
          *(int *)(iVar9 + 0x10) = local_60 * 8 + local_84[3] * 8;
          *(int *)(iVar10 + 0x10) = local_5c * 8 + local_84[4] * 8;
          *(int *)(iVar9 + 0x14) = local_68 * 8 + local_70 * 8;
          *(int *)(iVar10 + 0x14) = local_64 * 8 + local_6c * 8;
        }
        else {
          piVar25 = (int *)(iVar10 + -4);
          piVar16 = (int *)(iVar9 + -4);
          piVar6 = &local_88;
          iVar1 = local_88;
          while( true ) {
            iVar10 = piVar6[1];
            piVar16 = piVar16 + 1;
            *piVar16 = iVar1 << 3;
            piVar25 = piVar25 + 1;
            *piVar25 = iVar10 << 3;
            if ((int *)(iVar9 + 0x1c) == piVar16) break;
            piVar6 = piVar6 + 2;
            iVar1 = *piVar6;
          }
        }
        break;
      default:
        local_e0 = 0xffffffff;
        break;
      case -4:
      case 4:
        iVar5 = *(int *)(iVar32 + piVar21[7] * 4);
        iVar13 = *(int *)(iVar1 + piVar21[7] * 4);
        iVar18 = *(int *)(iVar32 + piVar21[3] * 4);
        iVar4 = *(int *)(iVar1 + piVar21[3] * 4);
        iVar2 = *(int *)(iVar32 + piVar21[0xb] * 4);
        iVar11 = *(int *)(iVar1 + piVar21[0xb] * 4);
        iVar12 = *(int *)(iVar1 + piVar21[1] * 4);
        iVar3 = (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[6] * 4) * 0x7fffffff)
                             >> 0x20) << 1) * 0x2000) >> 0x10) * 2;
        iVar36 = (int)((ulonglong)
                       ((longlong)
                        ((int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[6] * 4) * 0x7fffffff)
                              >> 0x20) << 1) * 0x2000) >> 0x10) * 2;
        iVar34 = (int)((ulonglong)
                       ((longlong)
                        ((int)(((longlong)iVar5 * 0x5a827980 & 0xffffffff00000000U) +
                               (longlong)iVar13 * 0x5a827980 >> 0x20) << 1) * 0x1b2c) >> 0x10) * 2 +
                 (int)((ulonglong)
                       ((longlong)
                        ((int)(((longlong)iVar18 * -0x5a827980 & 0xffffffff00000000U) +
                               (longlong)iVar4 * -0x5a827980 >> 0x20) << 1) * 0x587) >> 0x10) * 2 +
                 (int)((ulonglong)
                       ((longlong)
                        ((int)(((longlong)iVar2 * -0x5a827980 & 0xffffffff00000000U) +
                               (longlong)iVar11 * -0x5a827980 >> 0x20) << 1) * -0x104) >> 0x10) * 2;
        iVar18 = (int)((ulonglong)
                       ((longlong)
                        ((int)((longlong)iVar13 * 0x5a827980 +
                               ((longlong)iVar5 * -0x5a827980 & 0xffffffff00000000U) >> 0x20) << 1)
                       * 0x1b2c) >> 0x10) * 2 +
                 (int)((ulonglong)
                       ((longlong)
                        ((int)((longlong)iVar4 * -0x5a827980 +
                               ((longlong)iVar18 * 0x5a827980 & 0xffffffff00000000U) >> 0x20) << 1)
                       * 0x587) >> 0x10) * 2 +
                 (int)((ulonglong)
                       ((longlong)
                        ((int)((longlong)iVar11 * -0x5a827980 +
                               ((longlong)iVar2 * 0x5a827980 & 0xffffffff00000000U) >> 0x20) << 1) *
                       -0x104) >> 0x10) * 2;
        iVar11 = *(int *)(iVar1 + piVar21[5] * 4);
        uVar39 = (uint)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[1] * 4) * -0x5a827980) >>
                       0x20);
        uVar22 = (uint)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[5] * 4) * 0x5a827980) >>
                       0x20);
        iVar2 = (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[4] * 4) * -0x7fffffff)
                             >> 0x20) << 1) * 0x100e) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)*(int *)(iVar1 + *piVar21 * 4) * 0x80000000) >>
                             0x20) << 1) * -100) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[8] * 4) * 0x80000000)
                             >> 0x20) << 1) * 0x100e) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)
                              ((longlong)*(int *)(iVar1 + piVar21[0xc] * 4) * -0x7fffffff) >> 0x20)
                       << 1) * -100) >> 0x10) * 2;
        iVar4 = (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[4] * 4) * 0x7fffffff)
                             >> 0x20) << 1) * 0x100e) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)*(int *)(iVar32 + *piVar21 * 4) * -0x80000000)
                             >> 0x20) << 1) * -100) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[8] * 4) * -0x80000000)
                             >> 0x20) << 1) * 0x100e) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)
                              ((longlong)*(int *)(iVar32 + piVar21[0xc] * 4) * 0x7fffffff) >> 0x20)
                       << 1) * -100) >> 0x10) * 2;
        iVar1 = *(int *)(iVar1 + piVar21[9] * 4);
        uVar19 = (uint)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[9] * 4) * -0x5a827980) >>
                       0x20);
        iVar32 = (int)((ulonglong)
                       ((longlong)
                        ((int)(((ulonglong)uVar22 << 0x20) + (longlong)iVar11 * -0x5a827980 >> 0x20)
                        << 1) * 0x1b2c) >> 0x10) * 2 +
                 (int)((ulonglong)
                       ((longlong)
                        ((int)(((ulonglong)uVar39 << 0x20) + (longlong)iVar12 * 0x5a827980 >> 0x20)
                        << 1) * -0x104) >> 0x10) * 2 +
                 (int)((ulonglong)
                       ((longlong)
                        ((int)(((ulonglong)uVar19 << 0x20) + (longlong)iVar1 * 0x5a827980 >> 0x20)
                        << 1) * 0x587) >> 0x10) * 2;
        iVar1 = (int)((ulonglong)
                      ((longlong)
                       ((int)((longlong)iVar11 * 0x5a827980 + ((ulonglong)uVar22 << 0x20) >> 0x20)
                       << 1) * 0x1b2c) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((longlong)iVar12 * -0x5a827980 + ((ulonglong)uVar39 << 0x20) >> 0x20)
                       << 1) * -0x104) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)
                       ((int)((longlong)iVar1 * -0x5a827980 + ((ulonglong)uVar19 << 0x20) >> 0x20)
                       << 1) * 0x587) >> 0x10) * 2;
        *(int *)(param_4 + local_11c * 4) = iVar3 + iVar34 + iVar2 + iVar32;
        *(int *)(param_5 + local_11c * 4) = iVar36 + iVar18 + iVar4 + iVar1;
        *(int *)(iVar9 + 4) = ((iVar3 + iVar18) - iVar2) - iVar1;
        *(int *)(iVar10 + 4) = ((iVar36 - iVar34) - iVar4) + iVar32;
        *(int *)(iVar9 + 8) = ((iVar3 - iVar34) + iVar2) - iVar32;
        *(int *)(iVar10 + 8) = ((iVar36 - iVar18) + iVar4) - iVar1;
        *(int *)(iVar9 + 0xc) = iVar1 + ((iVar3 - iVar18) - iVar2);
        *(int *)(iVar10 + 0xc) = ((iVar34 + iVar36) - iVar4) - iVar32;
        break;
      case -2:
      case 2:
        iVar34 = (int)(short)(ushort)((uint)iVar18 >> 0x1f);
        iVar4 = (iVar18 >> 0x1f) + 1;
        iVar36 = *(int *)(iVar32 + piVar21[6] * 4) >> 2;
        iVar18 = *(int *)(iVar1 + piVar21[6] * 4) >> 2;
        iVar32 = (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[7] * 4) * 0x272a) >> 0x10) +
                 (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[5] * 4) * 0x272a) >> 0x10) +
                 (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[9] * 4) * -0x956) >> 0x10) +
                 (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[3] * 4) * -0x956) >> 0x10) +
                 (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[0xb] * 4) * 0x26e) >> 0x10) +
                 (int)((ulonglong)((longlong)*(int *)(iVar32 + piVar21[1] * 4) * 0x26e) >> 0x10);
        iVar1 = (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[7] * 4) * 0x272a) >> 0x10) +
                (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[5] * 4) * 0x272a) >> 0x10) +
                (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[3] * 4) * -0x956) >> 0x10) +
                (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[9] * 4) * -0x956) >> 0x10) +
                (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[1] * 4) * 0x26e) >> 0x10) +
                (int)((ulonglong)((longlong)*(int *)(iVar1 + piVar21[0xb] * 4) * 0x26e) >> 0x10);
        *(int *)(iVar9 + iVar34 * 4) = (iVar32 + iVar36) * 2;
        *(int *)(iVar10 + iVar34 * 4) = (iVar1 + iVar18) * 2;
        *(int *)(iVar9 + iVar4 * 4) = (iVar36 - iVar32) * 2;
        *(int *)(iVar10 + iVar4 * 4) = (iVar18 - iVar1) * 2;
      }
      local_118 = local_118 + 1;
      local_11c = local_11c + (uint)*local_118;
      local_108 = local_108 + 1;
    } while (local_118 != pbVar17);
  }
  iVar1 = *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 0x80) = local_d0;
  if ((int)uVar7 < iVar1) {
    if (*(char *)(param_1 + 0x90) == '\0') {
      memcpy((void *)(param_4 + local_11c * 4),
             *(void **)(param_1 + (*(int *)(param_1 + 0x84) + 6) * 4),(iVar1 - uVar7) * 4);
      memcpy((void *)(param_5 + local_11c * 4),
             *(void **)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x4c),
             (*(int *)(param_1 + 0x8c) - uVar7) * 4);
      memcpy(*(void **)(param_1 + (*(int *)(param_1 + 0x84) + 6) * 4),(void *)(param_2 + uVar7 * 4),
             (*(int *)(param_1 + 0x88) - uVar7) * 4);
      memcpy(*(void **)(param_1 + *(int *)(param_1 + 0x84) * 4 + 0x4c),(void *)(param_3 + uVar7 * 4)
             ,(*(int *)(param_1 + 0x8c) - uVar7) * 4);
      iVar1 = *(int *)(param_1 + 0x84) + 1;
      *(int *)(param_1 + 0x84) = iVar1;
      if ((int)(uint)*(byte *)(*(int *)(param_1 + 0xa4) + 8) <= iVar1) {
        iVar1 = 0;
      }
      *(int *)(param_1 + 0x84) = iVar1;
      return local_e0;
    }
    memcpy((void *)(param_4 + local_11c * 4),(void *)(param_2 + uVar7 * 4),(iVar1 - uVar7) * 4);
    memcpy((void *)(param_5 + local_11c * 4),(void *)(param_3 + uVar7 * 4),
           (*(int *)(param_1 + 0x8c) - uVar7) * 4);
  }
  return local_e0;
}
