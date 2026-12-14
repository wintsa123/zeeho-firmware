// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a9c4、LZCOUNT，操作全局量 LAB_0009c058、DAT_000c6a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009b0cc
// 地址：0x9b0cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b0cc(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  char cVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  undefined4 *puVar29;
  short *psVar30;
  short *psVar31;
  int *piVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  uint uVar35;
  undefined4 uVar36;
  uint uVar37;
  uint *puVar38;
  int iVar39;
  short *psVar40;
  undefined4 uVar41;
  short sVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined4 uVar47;
  short *psVar48;
  int *piVar50;
  int *piVar49;
  uint local_174;
  byte *local_170;
  uint local_16c;
  byte *local_168;
  int *local_160;
  int *local_15c;
  int *local_158;
  int *local_154;
  int *local_150;
  uint local_14c;
  uint local_144;
  uint auStack_108 [28];
  int aiStack_98 [29];

  if (param_1 == 0) {
    return 0;
  }
  uVar27 = *(uint *)(param_1 + 0x7a8);
  FUN_0009a9c4();
  uVar27 = uVar27 & 0xff;
  local_168 = (byte *)(*(int *)(param_1 + 0x14) + -1);
  iVar22 = param_1 + 0x34;
  local_16c = 0;
  iVar23 = param_1 + 0x20;
  local_174 = 0;
  do {
    local_168 = local_168 + 1;
    if ((int)local_16c < (int)param_6) {
      local_16c = param_6;
    }
    uVar8 = (uint)*local_168;
    if (uVar27 <= *local_168) {
      uVar8 = uVar27;
    }
    if ((int)local_16c < (int)uVar8) {
      iVar24 = *(int *)(*(int *)(param_1 + 0x10) + local_174 * 4);
      if (iVar24 == 2) {
        iVar10 = (int)*(char *)(*(int *)(param_1 + 0x1c) + local_174);
        iVar24 = iVar22 + local_16c * 0x14;
        piVar11 = (int *)(*(int *)(iVar24 + 4) + *(int *)(iVar23 + local_174 * 4) * 4);
        psVar40 = *(short **)(iVar24 + 8);
        piVar13 = *(int **)(iVar22 + local_16c * 0x14);
        uVar9 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + local_174);
        if (iVar10 == 2) {
          iVar24 = local_16c * 4;
          sVar42 = *psVar40;
          sVar6 = psVar40[1];
          piVar32 = (int *)(param_4 + iVar24);
          piVar28 = (int *)(iVar24 + param_5);
          piVar49 = (int *)(param_2 + iVar24);
          local_170 = (byte *)(param_3 + iVar24);
          do {
            piVar50 = piVar49 + 1;
            iVar10 = *piVar11;
            iVar17 = piVar11[1];
            *piVar11 = *piVar49;
            piVar11[1] = *(int *)local_170;
            piVar11 = piVar11 + uVar9 * 2;
            iVar18 = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar42) >> 0x10) + *piVar13) *
                     4;
            iVar24 = (piVar13[1] + (int)((ulonglong)((longlong)iVar17 * (longlong)sVar42) >> 0x10))
                     * 4;
            *piVar32 = iVar18;
            *piVar28 = iVar24;
            iVar39 = piVar13[2];
            piVar13[2] = (iVar10 >> 2) -
                         (int)((ulonglong)((longlong)iVar18 * (longlong)sVar42) >> 0x10);
            *piVar13 = (iVar39 + (int)((ulonglong)((longlong)iVar10 * (longlong)sVar6) >> 0x10)) -
                       (int)((ulonglong)((longlong)iVar18 * (longlong)sVar6) >> 0x10);
            piVar13[1] = (piVar13[3] +
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar6) >> 0x10)) -
                         (int)((ulonglong)((longlong)iVar24 * (longlong)sVar6) >> 0x10);
            piVar13[3] = (iVar17 >> 2) -
                         (int)((ulonglong)((longlong)iVar24 * (longlong)sVar42) >> 0x10);
            piVar32 = piVar32 + 1;
            piVar28 = piVar28 + 1;
            piVar49 = piVar50;
            piVar13 = piVar13 + 4;
            local_170 = (byte *)((int)local_170 + 4);
          } while (piVar50 != (int *)(param_2 + uVar8 * 4));
        }
        else if (iVar10 == 3) {
          iVar24 = local_16c * 4;
          sVar42 = psVar40[1];
          sVar6 = *psVar40;
          sVar5 = psVar40[2];
          piVar32 = (int *)(param_2 + iVar24);
          piVar28 = (int *)(param_5 + iVar24);
          local_160 = (int *)(param_3 + iVar24);
          local_15c = (int *)(param_4 + iVar24);
          do {
            piVar49 = piVar32 + 1;
            iVar18 = *piVar11;
            iVar10 = piVar11[1];
            *piVar11 = *piVar32;
            piVar11[1] = *local_160;
            piVar11 = piVar11 + uVar9 * 2;
            iVar39 = ((int)((ulonglong)((longlong)iVar18 * (longlong)sVar6) >> 0x10) + *piVar13) * 4
            ;
            iVar17 = (piVar13[1] + (int)((ulonglong)((longlong)iVar10 * (longlong)sVar6) >> 0x10)) *
                     4;
            *local_15c = iVar39;
            *piVar28 = iVar17;
            *piVar13 = ((int)((ulonglong)((longlong)iVar18 * (longlong)sVar42) >> 0x10) + piVar13[2]
                       ) - (int)((ulonglong)((longlong)iVar39 * (longlong)sVar5) >> 0x10);
            piVar13[1] = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar42) >> 0x10) +
                         piVar13[3]) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar5) >> 0x10);
            iVar24 = piVar13[5];
            piVar13[5] = (iVar10 >> 2) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar6) >> 0x10);
            piVar13[2] = ((int)((ulonglong)((longlong)iVar18 * (longlong)sVar5) >> 0x10) +
                         piVar13[4]) -
                         (int)((ulonglong)((longlong)iVar39 * (longlong)sVar42) >> 0x10);
            piVar13[4] = (iVar18 >> 2) -
                         (int)((ulonglong)((longlong)iVar39 * (longlong)sVar6) >> 0x10);
            piVar13[3] = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar5) >> 0x10) + iVar24) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar42) >> 0x10);
            piVar32 = piVar49;
            piVar28 = piVar28 + 1;
            piVar13 = piVar13 + 6;
            local_160 = local_160 + 1;
            local_15c = local_15c + 1;
          } while (piVar49 != (int *)(param_2 + uVar8 * 4));
        }
        else if (iVar10 == 6) {
          iVar24 = local_16c * 4;
          sVar42 = *psVar40;
          sVar6 = psVar40[1];
          sVar5 = psVar40[2];
          sVar2 = psVar40[3];
          sVar3 = psVar40[4];
          sVar4 = psVar40[5];
          local_160 = (int *)(param_2 + iVar24);
          local_15c = (int *)(param_3 + iVar24);
          local_158 = (int *)(param_5 + iVar24);
          local_154 = (int *)(param_4 + iVar24);
          do {
            piVar32 = local_160 + 1;
            iVar24 = *piVar11;
            iVar10 = piVar11[1];
            *piVar11 = *local_160;
            piVar11[1] = *local_15c;
            piVar11 = piVar11 + uVar9 * 2;
            iVar17 = piVar13[1];
            iVar43 = ((int)((ulonglong)((longlong)iVar24 * (longlong)sVar42) >> 0x10) + *piVar13) *
                     4;
            *local_154 = iVar43;
            iVar17 = (iVar17 + (int)((ulonglong)((longlong)iVar10 * (longlong)sVar42) >> 0x10)) * 4;
            *local_158 = iVar17;
            *piVar13 = ((int)((ulonglong)((longlong)iVar24 * (longlong)sVar6) >> 0x10) + piVar13[2])
                       - (int)((ulonglong)((longlong)iVar43 * (longlong)sVar4) >> 0x10);
            piVar13[1] = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar6) >> 0x10) +
                         piVar13[3]) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar4) >> 0x10);
            piVar13[2] = ((int)((ulonglong)((longlong)iVar24 * (longlong)sVar5) >> 0x10) +
                         piVar13[4]) -
                         (int)((ulonglong)((longlong)iVar43 * (longlong)sVar3) >> 0x10);
            piVar13[3] = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar5) >> 0x10) +
                         piVar13[5]) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar3) >> 0x10);
            piVar13[4] = ((int)((ulonglong)((longlong)iVar24 * (longlong)sVar2) >> 0x10) +
                         piVar13[6]) -
                         (int)((ulonglong)((longlong)iVar43 * (longlong)sVar2) >> 0x10);
            piVar13[5] = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar2) >> 0x10) +
                         piVar13[7]) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar2) >> 0x10);
            piVar13[6] = ((int)((ulonglong)((longlong)iVar24 * (longlong)sVar3) >> 0x10) +
                         piVar13[8]) -
                         (int)((ulonglong)((longlong)iVar43 * (longlong)sVar5) >> 0x10);
            iVar18 = piVar13[10];
            piVar13[7] = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar3) >> 0x10) +
                         piVar13[9]) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar5) >> 0x10);
            iVar39 = piVar13[0xb];
            piVar13[10] = (iVar24 >> 2) -
                          (int)((ulonglong)((longlong)iVar43 * (longlong)sVar42) >> 0x10);
            piVar13[0xb] = (iVar10 >> 2) -
                           (int)((ulonglong)((longlong)iVar17 * (longlong)sVar42) >> 0x10);
            piVar13[8] = ((int)((ulonglong)((longlong)iVar24 * (longlong)sVar4) >> 0x10) + iVar18) -
                         (int)((ulonglong)((longlong)iVar43 * (longlong)sVar6) >> 0x10);
            piVar13[9] = ((int)((ulonglong)((longlong)iVar10 * (longlong)sVar4) >> 0x10) + iVar39) -
                         (int)((ulonglong)((longlong)iVar17 * (longlong)sVar6) >> 0x10);
            piVar13 = piVar13 + 0xc;
            local_160 = piVar32;
            local_15c = local_15c + 1;
            local_158 = local_158 + 1;
            local_154 = local_154 + 1;
          } while (piVar32 != (int *)(param_2 + uVar8 * 4));
        }
        else {
          sVar42 = *psVar40;
          iVar24 = local_16c * 4;
          local_15c = (int *)(param_2 + iVar24);
          local_158 = (int *)(param_3 + iVar24);
          local_154 = (int *)(param_4 + iVar24);
          local_150 = (int *)(param_5 + iVar24);
          do {
            iVar39 = *piVar11;
            iVar18 = piVar11[1];
            piVar32 = local_15c + 1;
            *piVar11 = *local_15c;
            piVar11[1] = *local_158;
            piVar11 = piVar11 + uVar9 * 2;
            iVar17 = ((int)((ulonglong)((longlong)iVar18 * (longlong)sVar42) >> 0x10) + piVar13[1])
                     * 4;
            iVar24 = (*piVar13 + (int)((ulonglong)((longlong)iVar39 * (longlong)sVar42) >> 0x10)) *
                     4;
            *local_154 = iVar24;
            *local_150 = iVar17;
            if (iVar10 < 2) {
              iVar20 = 2;
              iVar43 = 4;
              iVar16 = 1;
              piVar28 = piVar13;
            }
            else {
              piVar28 = piVar13;
              psVar30 = psVar40 + iVar10 + -1;
              psVar48 = psVar40;
              do {
                psVar31 = psVar30 + -1;
                sVar6 = *psVar30;
                psVar48 = psVar48 + 1;
                sVar5 = *psVar48;
                *piVar28 = ((int)((ulonglong)((longlong)iVar39 * (longlong)sVar5) >> 0x10) +
                           piVar28[2]) -
                           (int)((ulonglong)((longlong)iVar24 * (longlong)sVar6) >> 0x10);
                piVar28[1] = ((int)((ulonglong)((longlong)iVar18 * (longlong)sVar5) >> 0x10) +
                             piVar28[3]) -
                             (int)((ulonglong)((longlong)iVar17 * (longlong)sVar6) >> 0x10);
                piVar28 = piVar28 + 2;
                psVar30 = psVar31;
              } while (psVar40 != psVar31);
              iVar43 = iVar10 * 8 + -4;
              iVar16 = iVar10;
              iVar20 = iVar10 << 1;
              piVar28 = piVar13 + iVar10 * 2 + -2;
            }
            sVar6 = *(short *)((int)psVar40 + iVar20);
            sVar5 = psVar40[iVar10 - iVar16];
            *piVar28 = (int)((ulonglong)((longlong)iVar39 * (longlong)sVar6) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar24 * (longlong)sVar5) >> 0x10);
            *(int *)((int)piVar13 + iVar43) =
                 (int)((ulonglong)((longlong)iVar18 * (longlong)sVar6) >> 0x10) -
                 (int)((ulonglong)((longlong)iVar17 * (longlong)sVar5) >> 0x10);
            piVar13 = piVar13 + iVar10 * 2;
            local_15c = piVar32;
            local_158 = local_158 + 1;
            local_154 = local_154 + 1;
            local_150 = local_150 + 1;
          } while (piVar32 != (int *)(param_2 + uVar8 * 4));
        }
      }
      else if (iVar24 == 5) {
        iVar17 = local_16c * 0x14;
        iVar24 = local_16c * 4;
        bVar1 = *(byte *)(*(int *)(param_1 + 0x18) + local_174);
        iVar18 = (int)*(char *)(*(int *)(param_1 + 0x1c) + local_174);
        iVar10 = *(int *)(iVar22 + iVar17);
        piVar13 = (int *)(iVar10 + (uint)*(byte *)(param_1 + 0x30) * 4);
        piVar11 = (int *)(iVar10 + (uint)*(byte *)(param_1 + 0x31) * 4);
        piVar32 = (int *)(iVar10 + (uint)*(byte *)(param_1 + 0x32) * 4);
        piVar28 = (int *)(*(int *)(iVar22 + iVar17 + 4) + *(int *)(iVar23 + local_174 * 4) * 4);
        local_170 = (byte *)(param_2 + iVar24);
        local_160 = (int *)(param_3 + iVar24);
        local_15c = (int *)(param_1 + iVar17);
        local_158 = (int *)(param_4 + iVar24);
        local_154 = (int *)(param_5 + iVar24);
        do {
          iVar24 = *piVar28;
          piVar49 = (int *)((int)local_170 + 4);
          puVar14 = *(undefined4 **)((int)local_15c + 0x40);
          *piVar28 = *(int *)local_170;
          iVar10 = piVar28[1];
          piVar28[1] = *local_160;
          piVar28 = piVar28 + (uint)bVar1 * 2;
          sVar6 = (short)((uint)*puVar14 >> 0x10);
          sVar42 = (short)*puVar14;
          iVar39 = (int)((uint6)((int6)iVar24 * (int6)sVar42 +
                                (int6)-(int)((ulonglong)((longlong)iVar10 * (longlong)sVar6) >> 0x10
                                            ) * 0x10000) >> 0x10);
          iVar10 = (int)((uint6)((int6)iVar10 * (int6)sVar42 +
                                (int6)(int)((ulonglong)((longlong)iVar24 * (longlong)sVar6) >> 0x10)
                                * 0x10000) >> 0x10);
          sVar6 = (short)((uint)puVar14[1] >> 0x10);
          sVar42 = (short)puVar14[1];
          iVar17 = *piVar13 +
                   (int)((uint6)((int6)iVar39 * (int6)sVar42 +
                                (int6)-(int)((ulonglong)((longlong)iVar10 * (longlong)sVar6) >> 0x10
                                            ) * 0x10000) >> 0x10) * 2;
          iVar24 = piVar13[1] +
                   (int)((uint6)((int6)iVar10 * (int6)sVar42 +
                                (int6)(int)((ulonglong)((longlong)iVar39 * (longlong)sVar6) >> 0x10)
                                * 0x10000) >> 0x10) * 2;
          *piVar13 = iVar39 + (int)((uint6)((int6)-iVar17 * (int6)sVar42 +
                                           (int6)-(int)((ulonglong)
                                                        ((longlong)iVar24 * (longlong)sVar6) >> 0x10
                                                       ) * 0x10000) >> 0x10) * 2;
          piVar13[1] = iVar10 + (int)((uint6)((int6)iVar24 * (int6)sVar42 +
                                             (int6)(int)((ulonglong)
                                                         ((longlong)-iVar17 * (longlong)sVar6) >>
                                                        0x10) * 0x10000) >> 0x10) * -2;
          piVar13 = piVar13 + iVar18 * 2;
          sVar6 = (short)((uint)puVar14[2] >> 0x10);
          sVar42 = (short)puVar14[2];
          iVar43 = *piVar11 +
                   (int)((uint6)((int6)iVar17 * (int6)sVar42 +
                                (int6)-(int)((ulonglong)((longlong)iVar24 * (longlong)sVar6) >> 0x10
                                            ) * 0x10000) >> 0x10) * 2;
          iVar10 = piVar11[1] +
                   (int)((uint6)((int6)iVar24 * (int6)sVar42 +
                                (int6)(int)((ulonglong)((longlong)iVar17 * (longlong)sVar6) >> 0x10)
                                * 0x10000) >> 0x10) * 2;
          *piVar11 = iVar17 + (int)((uint6)((int6)-iVar43 * (int6)sVar42 +
                                           (int6)-(int)((ulonglong)
                                                        ((longlong)iVar10 * (longlong)sVar6) >> 0x10
                                                       ) * 0x10000) >> 0x10) * 2;
          piVar11[1] = iVar24 + (int)((uint6)((int6)iVar10 * (int6)sVar42 +
                                             (int6)(int)((ulonglong)
                                                         ((longlong)-iVar43 * (longlong)sVar6) >>
                                                        0x10) * 0x10000) >> 0x10) * -2;
          piVar11 = piVar11 + iVar18 * 2;
          sVar6 = (short)((uint)puVar14[3] >> 0x10);
          sVar42 = (short)puVar14[3];
          iVar39 = *piVar32 +
                   (int)((uint6)((int6)iVar43 * (int6)sVar42 +
                                (int6)-(int)((ulonglong)((longlong)iVar10 * (longlong)sVar6) >> 0x10
                                            ) * 0x10000) >> 0x10) * 2;
          iVar17 = piVar32[1] +
                   (int)((uint6)((int6)iVar10 * (int6)sVar42 +
                                (int6)(int)((ulonglong)((longlong)iVar43 * (longlong)sVar6) >> 0x10)
                                * 0x10000) >> 0x10) * 2;
          iVar24 = -iVar39;
          *piVar32 = iVar43 + (int)((uint6)((int6)iVar24 * (int6)sVar42 +
                                           (int6)-(int)((ulonglong)
                                                        ((longlong)iVar17 * (longlong)sVar6) >> 0x10
                                                       ) * 0x10000) >> 0x10) * 2;
          piVar32[1] = iVar10 + (int)((uint6)((int6)iVar17 * (int6)sVar42 +
                                             (int6)(int)((ulonglong)
                                                         ((longlong)iVar24 * (longlong)sVar6) >>
                                                        0x10) * 0x10000) >> 0x10) * -2;
          piVar32 = piVar32 + iVar18 * 2;
          *local_158 = iVar39 * 2;
          *local_154 = iVar17 * 2;
          local_170 = (byte *)piVar49;
          local_160 = local_160 + 1;
          local_15c = (int *)((int)local_15c + 0x14);
          local_158 = local_158 + 1;
          local_154 = local_154 + 1;
        } while (piVar49 != (int *)(param_2 + uVar8 * 4));
        if (*(char *)(param_1 + 0x30) == '\x04') {
          cVar21 = '\0';
        }
        else {
          cVar21 = *(char *)(param_1 + 0x30) + '\x02';
        }
        *(char *)(param_1 + 0x30) = cVar21;
        if (*(char *)(param_1 + 0x31) == '\f') {
          cVar21 = '\x06';
        }
        else {
          cVar21 = *(char *)(param_1 + 0x31) + '\x02';
        }
        *(char *)(param_1 + 0x31) = cVar21;
        if (*(char *)(param_1 + 0x32) == '\x16') {
          cVar21 = '\x0e';
        }
        else {
          cVar21 = *(char *)(param_1 + 0x32) + '\x02';
        }
        *(char *)(param_1 + 0x32) = cVar21;
      }
      else {
        if (iVar24 != 1) {
          return 1;
        }
        uVar9 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + local_174);
        iVar24 = *(int *)(local_16c * 0x14 + param_1 + 0x38) + *(int *)(iVar23 + local_174 * 4) * 4;
        if (param_3 == 0) {
          iVar10 = 0;
          puVar14 = (undefined4 *)(local_16c * 4 + param_4);
          puVar15 = (undefined4 *)(param_2 + local_16c * 4);
          do {
            puVar33 = puVar15 + 1;
            uVar36 = *(undefined4 *)(iVar24 + iVar10);
            *(undefined4 *)(iVar24 + iVar10) = *puVar15;
            iVar10 = iVar10 + uVar9 * 8;
            *puVar14 = uVar36;
            puVar14 = puVar14 + 1;
            puVar15 = puVar33;
          } while ((undefined4 *)(param_2 + uVar8 * 4) != puVar33);
        }
        else if (uVar8 - local_16c != 0) {
          iVar17 = local_16c * 4;
          iVar10 = uVar9 * 8;
          iVar18 = iVar24 + 4;
          puVar14 = (undefined4 *)(param_5 + iVar17);
          puVar15 = (undefined4 *)(param_2 + iVar17);
          puVar33 = (undefined4 *)(param_4 + iVar17);
          puVar34 = (undefined4 *)(param_3 + iVar17);
          do {
            puVar29 = puVar15 + 1;
            uVar41 = *(undefined4 *)(iVar18 + -4);
            uVar36 = *(undefined4 *)(iVar24 + 4);
            uVar47 = *puVar34;
            *(undefined4 *)(iVar18 + -4) = *puVar15;
            iVar18 = iVar18 + iVar10;
            *(undefined4 *)(iVar24 + 4) = uVar47;
            iVar24 = iVar24 + iVar10;
            *puVar33 = uVar41;
            *puVar14 = uVar36;
            puVar14 = puVar14 + 1;
            puVar15 = puVar29;
            puVar33 = puVar33 + 1;
            puVar34 = puVar34 + 1;
          } while (puVar29 != (undefined4 *)(param_2 + iVar17) + (uVar8 - local_16c));
        }
      }
    }
    local_174 = local_174 + 1;
    local_16c = uVar8;
  } while (local_174 != 4);
  pbVar12 = (byte *)(*(int *)(param_1 + 0x18) + -1);
  piVar13 = (int *)(param_1 + 0x20);
  do {
    iVar22 = *piVar13;
    piVar11 = piVar13 + 1;
    *piVar13 = iVar22 + 2;
    pbVar12 = pbVar12 + 1;
    if ((int)((uint)*pbVar12 * 2) <= iVar22 + 2) {
      *piVar13 = 0;
    }
    piVar13 = piVar11;
  } while ((int *)(param_1 + 0x30) != piVar11);
  if (*(int *)(param_1 + 0x5cc) == 2) {
    iVar23 = (int)*(char *)(param_1 + 0x7a4);
    iVar22 = (int)*(char *)(param_1 + 0x7a6);
    uVar27 = (uint)*(byte *)(*(int *)(param_1 + 0x5d8) + param_6);
    if ((iVar23 == iVar22) && (*(char *)(param_1 + 0x7a7) != 0)) {
      uVar8 = 0;
      bVar7 = false;
      local_16c = 0;
    }
    else {
      iVar24 = *(char *)(param_1 + 0x7a7) + iVar22 + -2;
      if (iVar23 <= iVar24) {
        iVar24 = iVar23;
      }
      local_16c = iVar23 - iVar24;
      uVar8 = iVar22 - iVar24;
      *(char *)(param_1 + 0x7a6) = (char)iVar24;
      if (0x1e < (int)local_16c) {
        local_16c = 0x1f;
      }
      bVar7 = true;
      if (0x1e < (int)uVar8) {
        uVar8 = 0x1f;
      }
      if ((int)local_16c < -0x1f) {
        local_16c = 0xffffffe1;
      }
      if ((int)uVar8 < -0x1f) {
        uVar8 = 0xffffffe1;
      }
    }
    uVar25 = *(uint *)(param_1 + 0x5c4);
    uVar9 = *(uint *)(param_1 + 0x5c0);
    if ((int)uVar27 < (int)uVar25) {
      uVar45 = -uVar8;
      puVar38 = auStack_108 + uVar27 + 0x3fffffff;
      uVar44 = 0;
      puVar19 = (uint *)(param_1 + (uVar27 + 0x177) * 4);
      do {
        puVar38 = puVar38 + 1;
        uVar35 = *puVar38;
        if (bVar7) {
          if ((int)local_16c < 0) {
            uVar35 = uVar35 << (-local_16c & 0xff);
          }
          else {
            uVar35 = (int)uVar35 >> (local_16c & 0xff);
          }
          if ((int)uVar8 < 0) {
            uVar37 = *puVar19 << (uVar45 & 0xff);
            uVar26 = puVar19[0x54] << (uVar45 & 0xff);
            puVar19[0x54] = uVar26;
            uVar46 = puVar19[0x38] << (uVar45 & 0xff);
            puVar19[0x38] = uVar46;
          }
          else {
            uVar26 = (int)puVar19[0x54] >> (uVar8 & 0xff);
            uVar46 = (int)puVar19[0x38] >> (uVar8 & 0xff);
            uVar37 = (int)*puVar19 >> (uVar8 & 0xff);
            puVar19[0x54] = uVar26;
            puVar19[0x38] = uVar46;
          }
          *puVar19 = uVar37;
        }
        else {
          uVar46 = puVar19[0x38];
          uVar26 = puVar19[0x54];
        }
        uVar46 = (int)((ulonglong)((longlong)(int)uVar46 * 0x620a) >> 0x10) * 2;
        if ((int)uVar46 < (int)uVar35) {
          uVar46 = uVar35;
        }
        puVar19[0x38] = uVar46;
        uVar26 = uVar26 + (int)((ulonglong)((longlong)(int)((uVar46 - uVar35) - uVar26) * 0x2000) >>
                               0x10) * 2;
        puVar19[0x54] = uVar26;
        uVar46 = *puVar19 +
                 (int)((ulonglong)((longlong)(int)(uVar35 - *puVar19) * 0x2000) >> 0x10) * 2;
        uVar35 = uVar46 & ~((int)uVar46 >> 0x1f);
        *puVar19 = uVar35;
        uVar44 = uVar44 | (uVar26 ^ (int)uVar26 >> 0x1f) - ((int)uVar26 >> 0x1f) | uVar35;
        if (uVar26 == 0) {
          if ((int)uVar46 < 1) {
            uVar35 = (uint)*(byte *)(*(int *)(param_1 + 0x5d4) + uVar27);
            uVar46 = (uint)*(byte *)(*(int *)(param_1 + 0x5d0) + uVar27);
            if ((int)uVar35 < (int)param_6) {
              uVar35 = param_6;
            }
            param_6 = uVar9;
            if ((int)uVar46 <= (int)uVar9) {
              param_6 = uVar46;
            }
            puVar14 = (undefined4 *)(param_4 + uVar35 * 4);
            if ((int)uVar35 < (int)uVar9) {
              if ((int)uVar35 < (int)param_6) {
                puVar15 = puVar14;
                puVar33 = (undefined4 *)(uVar35 * 4 + param_5);
                do {
                  puVar34 = puVar15 + 1;
                  *puVar15 = 0;
                  *puVar33 = 0;
                  puVar15 = puVar34;
                  puVar33 = puVar33 + 1;
                } while (puVar34 != puVar14 + (param_6 - uVar35));
              }
              else {
LAB_0009c058:
                param_6 = uVar35;
              }
            }
            else {
              if ((int)param_6 <= (int)uVar35) goto LAB_0009c058;
              puVar15 = puVar14;
              do {
                puVar33 = puVar15 + 1;
                *puVar15 = 0;
                puVar15 = puVar33;
              } while (puVar33 != puVar14 + (param_6 - uVar35));
            }
          }
        }
        else {
          iVar22 = (int)uVar35 >> 1;
          if (iVar22 < (int)((ulonglong)((longlong)(int)uVar26 * 0x6000) >> 0x10) * 2) {
            if (iVar22 == 0) {
              local_15c = (int *)0x7fffffff;
              uVar35 = 0xf;
            }
            else {
              iVar23 = LZCOUNT(iVar22) + 1;
              uVar35 = iVar22 << (LZCOUNT(iVar22) - 1U & 0xff);
              uVar46 = (uVar35 & 0x3fffffff) >> 0x17;
              uVar35 = uVar35 & 0x7fffff;
              iVar24 = *(int *)(&DAT_000c6a70 + (uVar46 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar46 * 4);
              local_15c = (int *)(*(int *)(&DAT_000c6a70 + uVar46 * 4) +
                                 (int)((ulonglong)
                                       ((longlong)iVar24 * (longlong)(int)(uVar35 * 0x100)) >> 0x20)
                                 * 2);
              if (uVar35 != 0) {
                local_15c = (int *)((longlong)
                                    ((int)((ulonglong)
                                           ((longlong)(int)(uVar35 * 0x100) *
                                           (longlong)(int)(uVar35 * -0x100 + -0x80000000)) >> 0x20)
                                    << 1) * (longlong)
                                            (iVar24 - (*(int *)(&DAT_000c6a70 + (uVar46 + 2) * 4) -
                                                      *(int *)(&DAT_000c6a70 + (uVar46 + 1) * 4))) +
                                    (ZEXT48(local_15c) << 0x20) >> 0x20);
              }
              if (iVar23 * -0x80000000 < 0) {
                local_15c = (int *)((int)((ulonglong)((longlong)(int)local_15c * 0x5a827999) >> 0x20
                                         ) << 2);
              }
              uVar35 = (iVar23 >> 1) - 1;
            }
            uVar46 = uVar26 << (LZCOUNT(uVar26) - 1U & 0xff);
            uVar37 = (uVar46 & 0x3fffffff) >> 0x17;
            iVar23 = LZCOUNT(uVar26) + 1;
            uVar46 = uVar46 & 0x7fffff;
            iVar24 = *(int *)(&DAT_000c6a70 + (uVar37 + 1) * 4) -
                     *(int *)(&DAT_000c6a70 + uVar37 * 4);
            uVar26 = *(int *)(&DAT_000c6a70 + uVar37 * 4) +
                     (int)((ulonglong)((longlong)iVar24 * (longlong)(int)(uVar46 * 0x100)) >> 0x20)
                     * 2;
            if (uVar46 != 0) {
              uVar26 = (uint)((longlong)
                              ((int)((ulonglong)
                                     ((longlong)(int)(uVar46 * 0x100) *
                                     (longlong)(int)(uVar46 * -0x100 + -0x80000000)) >> 0x20) << 1)
                              * (longlong)
                                (iVar24 - (*(int *)(&DAT_000c6a70 + (uVar37 + 2) * 4) -
                                          *(int *)(&DAT_000c6a70 + (uVar37 + 1) * 4))) +
                              ((ulonglong)uVar26 << 0x20) >> 0x20);
            }
            if (iVar23 * -0x80000000 < 0) {
              uVar26 = (int)((ulonglong)((longlong)(int)uVar26 * 0x5a827999) >> 0x20) << 2;
            }
            uVar46 = (uint)*(byte *)(*(int *)(param_1 + 0x5d4) + uVar27);
            uVar37 = (uint)*(byte *)(*(int *)(param_1 + 0x5d0) + uVar27);
            iVar22 = ((int)((ulonglong)
                            ((longlong)
                             ((int)((ulonglong)
                                    ((longlong)(iVar22 << (uVar35 & 0xff)) *
                                    (longlong)(int)local_15c) >> 0x20) << 2) * (longlong)(int)uVar26
                            ) >> 0x20) << 1) << (iVar23 >> 1);
            if ((int)uVar46 < (int)param_6) {
              uVar46 = param_6;
            }
            param_6 = uVar9;
            if ((int)uVar37 <= (int)uVar9) {
              param_6 = uVar37;
            }
            piVar13 = (int *)(param_4 + uVar46 * 4);
            iVar22 = (int)((ulonglong)
                           ((longlong)
                            (int)((ulonglong)((longlong)iVar22 * (longlong)iVar22) >> 0x20) * 0x5555
                           ) >> 0x10) << 3;
            if ((int)uVar46 < (int)uVar9) {
              if ((int)uVar46 < (int)param_6) {
                piVar32 = (int *)(uVar46 * 4 + param_5);
                piVar11 = piVar32;
                do {
                  *piVar13 = (int)((ulonglong)((longlong)*piVar13 * (longlong)iVar22) >> 0x20) << 1;
                  piVar28 = piVar11 + 1;
                  *piVar11 = (int)((ulonglong)((longlong)*piVar11 * (longlong)iVar22) >> 0x20) << 1;
                  piVar13 = piVar13 + 1;
                  piVar11 = piVar28;
                } while (piVar32 + (param_6 - uVar46) != piVar28);
              }
              else {
LAB_0009c208:
                param_6 = uVar46;
              }
            }
            else {
              if ((int)param_6 <= (int)uVar46) goto LAB_0009c208;
              piVar11 = piVar13;
              do {
                piVar32 = piVar11 + 1;
                *piVar11 = (int)((ulonglong)((longlong)*piVar11 * (longlong)iVar22) >> 0x20) << 1;
                piVar11 = piVar32;
              } while (piVar13 + (param_6 - uVar46) != piVar32);
            }
          }
        }
        uVar27 = uVar27 + 1;
        puVar19 = puVar19 + 1;
      } while (uVar25 != uVar27);
    }
    else {
      uVar44 = 0;
    }
    *(byte *)(param_1 + 0x7a7) =
         (byte)(LZCOUNT(uVar44) + -1) & ~(byte)(LZCOUNT(uVar44) + -1 >> 0x1f);
  }
  else {
    uVar27 = (uint)*(byte *)(*(int *)(param_1 + 0x5d8) + param_6);
    iVar24 = *(int *)(param_1 + 0x5c0);
    FUN_0009a9c4(param_1 + 0x5c0,param_4,param_5,aiStack_98,*(undefined4 *)(param_1 + 0x7a0),
                 param_1 + 0x7a5,0,param_6);
    iVar10 = (int)*(char *)(param_1 + 0x7a4);
    iVar22 = (int)*(char *)(param_1 + 0x7a5);
    iVar23 = (int)*(char *)(param_1 + 0x7a6);
    if (((iVar10 == iVar22) && (iVar10 == iVar23)) && (*(char *)(param_1 + 0x7a7) != 0)) {
      local_144 = 0;
      local_150 = (int *)0x0;
      local_14c = 0;
      bVar7 = false;
    }
    else {
      iVar17 = *(char *)(param_1 + 0x7a7) + iVar23 + -1;
      iVar18 = iVar10;
      if (iVar22 <= iVar10) {
        iVar18 = iVar22;
      }
      if (iVar18 <= iVar17) {
        iVar17 = iVar18;
      }
      local_150 = (int *)(iVar10 - iVar17);
      local_14c = iVar22 - iVar17;
      local_144 = iVar23 - iVar17;
      *(char *)(param_1 + 0x7a6) = (char)iVar17;
      if (0x1e < (int)local_150) {
        local_150 = (int *)0x1f;
      }
      if (0x1e < (int)local_14c) {
        local_14c = 0x1f;
      }
      if (0x1e < (int)local_144) {
        local_144 = 0x1f;
      }
      if ((int)local_150 < -0x1f) {
        local_150 = (int *)0xffffffe1;
      }
      if ((int)local_14c < -0x1f) {
        local_14c = 0xffffffe1;
      }
      if ((int)local_144 < -0x1f) {
        local_144 = 0xffffffe1;
      }
      bVar7 = true;
    }
    iVar22 = *(int *)(param_1 + 0x5c4);
    if ((int)uVar27 < iVar22) {
      piVar13 = aiStack_98 + uVar27;
      uVar8 = *(uint *)(param_1 + 0x5c0);
      puVar38 = auStack_108 + uVar27;
      iVar23 = param_1 + uVar27 * 8;
      local_174 = 0;
      local_170 = (byte *)(*(int *)(param_1 + 0x5d0) + uVar27);
      do {
        iVar10 = (int)((ulonglong)((longlong)*(int *)(iVar23 + 0x5dc) * 0x6666) >> 0x10) << 1;
        iVar17 = (int)((ulonglong)((longlong)*(int *)(iVar23 + 0x5e0) * 0x6666) >> 0x10) << 1;
        if (bVar7) {
          if ((int)local_144 < 0) {
            iVar10 = iVar10 << (-local_144 & 0xff);
            iVar17 = iVar17 << (-local_144 & 0xff);
          }
          else {
            iVar10 = iVar10 >> (local_144 & 0xff);
            iVar17 = iVar17 >> (local_144 & 0xff);
          }
          if ((int)local_150 < 0) {
            iVar18 = *puVar38 << (-(int)local_150 & 0xffU);
          }
          else {
            iVar18 = (int)*puVar38 >> ((uint)local_150 & 0xff);
          }
          uVar9 = (uint)((uint6)((int6)iVar18 * 0x6666 + (int6)iVar10 * 0x10000) >> 0x10);
          if ((int)local_14c < 0) {
            iVar10 = *piVar13 << (-local_14c & 0xff);
          }
          else {
            iVar10 = *piVar13 >> (local_14c & 0xff);
          }
          uVar27 = (uint)((uint6)((int6)iVar10 * 0x6666 + (int6)iVar17 * 0x10000) >> 0x10);
        }
        else {
          uVar9 = (uint)((uint6)((int6)(int)*puVar38 * 0x6666 + (int6)iVar10 * 0x10000) >> 0x10);
          uVar27 = (uint)((uint6)((int6)*piVar13 * 0x6666 + (int6)iVar17 * 0x10000) >> 0x10);
        }
        *(uint *)(iVar23 + 0x5dc) = uVar9;
        *(uint *)(iVar23 + 0x5e0) = uVar27;
        iVar10 = (int)uVar27 >> 1;
        local_174 = local_174 |
                    (uVar27 ^ (int)uVar27 >> 0x1f) - ((int)uVar27 >> 0x1f) |
                    (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
        uVar25 = (uint)*local_170;
        if ((int)uVar8 <= (int)(uint)*local_170) {
          uVar25 = uVar8;
        }
        iVar17 = (int)((ulonglong)((longlong)(int)uVar9 * 0x6000) >> 0x10);
        iVar18 = iVar17 * 2;
        if (iVar17 * 2 < iVar10) {
          if (iVar18 == 0) {
            iVar17 = (int)((ulonglong)((longlong)(iVar17 << 0x10) * 0x7fffffff) >> 0x20) << 2;
            if (iVar10 != 0) goto LAB_0009b5c4;
LAB_0009b7bc:
            iVar10 = 0x10;
            uVar44 = 0x7fffffff;
          }
          else {
            iVar17 = LZCOUNT(iVar18) + 1;
            uVar27 = iVar18 << (LZCOUNT(iVar18) - 1U & 0xff);
            uVar44 = (uVar27 & 0x3fffffff) >> 0x17;
            uVar27 = uVar27 & 0x7fffff;
            iVar39 = *(int *)(&DAT_000c6a70 + (uVar44 + 1) * 4) -
                     *(int *)(&DAT_000c6a70 + uVar44 * 4);
            uVar9 = *(int *)(&DAT_000c6a70 + uVar44 * 4) +
                    (int)((ulonglong)((longlong)iVar39 * (longlong)(int)(uVar27 * 0x100)) >> 0x20) *
                    2;
            if (uVar27 != 0) {
              uVar9 = (uint)((longlong)
                             ((int)((ulonglong)
                                    ((longlong)(int)(uVar27 * 0x100) *
                                    (longlong)(int)(uVar27 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                             (longlong)
                             (iVar39 - (*(int *)(&DAT_000c6a70 + (uVar44 + 2) * 4) -
                                       *(int *)(&DAT_000c6a70 + (uVar44 + 1) * 4))) +
                             ((ulonglong)uVar9 << 0x20) >> 0x20);
            }
            if (iVar17 * -0x80000000 < 0) {
              uVar9 = (int)((ulonglong)((longlong)(int)uVar9 * 0x5a827999) >> 0x20) << 2;
            }
            iVar17 = (int)((ulonglong)
                           ((longlong)(iVar18 << ((iVar17 >> 1) - 1U & 0xff)) * (longlong)(int)uVar9
                           ) >> 0x20) << 2;
            if (iVar10 == 0) goto LAB_0009b7bc;
LAB_0009b5c4:
            uVar45 = LZCOUNT(iVar10) + 1;
            uVar27 = iVar10 << (LZCOUNT(iVar10) - 1U & 0xff);
            uVar9 = (uVar27 & 0x3fffffff) >> 0x17;
            uVar27 = uVar27 & 0x7fffff;
            iVar10 = *(int *)(&DAT_000c6a70 + (uVar9 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar9 * 4)
            ;
            uVar44 = *(int *)(&DAT_000c6a70 + uVar9 * 4) +
                     (int)((ulonglong)((longlong)iVar10 * (longlong)(int)(uVar27 * 0x100)) >> 0x20)
                     * 2;
            if (uVar27 != 0) {
              uVar44 = (uint)((longlong)
                              ((int)((ulonglong)
                                     ((longlong)(int)(uVar27 * 0x100) *
                                     (longlong)(int)(uVar27 * -0x100 + -0x80000000)) >> 0x20) << 1)
                              * (longlong)
                                (iVar10 - (*(int *)(&DAT_000c6a70 + (uVar9 + 2) * 4) -
                                          *(int *)(&DAT_000c6a70 + (uVar9 + 1) * 4))) +
                              ((ulonglong)uVar44 << 0x20) >> 0x20);
            }
            if ((uVar45 & 1) != 0) {
              uVar44 = (int)((ulonglong)((longlong)(int)uVar44 * 0x5a827999) >> 0x20) << 2;
            }
            iVar10 = (int)uVar45 >> 1;
          }
          sVar42 = (short)((uint)((int)((ulonglong)((longlong)iVar17 * (longlong)(int)uVar44) >>
                                       0x20) << iVar10) >> 0x10);
          if (iVar24 <= (int)param_6) goto LAB_0009b76c;
LAB_0009b624:
          if ((int)param_6 < (int)uVar25) {
            piVar11 = (int *)(param_6 * 4 + param_5);
            piVar32 = (int *)(param_4 + param_6 * 4);
            do {
              piVar28 = piVar32 + 1;
              *piVar32 = (int)((ulonglong)((longlong)*piVar32 * (longlong)sVar42) >> 0x10) << 2;
              *piVar11 = (int)((ulonglong)((longlong)*piVar11 * (longlong)sVar42) >> 0x10) << 2;
              piVar11 = piVar11 + 1;
              piVar32 = piVar28;
            } while ((int *)(param_4 + uVar25 * 4) != piVar28);
            goto LAB_0009b654;
          }
        }
        else {
          iVar10 = (int)((ulonglong)((longlong)(int)uVar27 * 0x6000) >> 0x10);
          iVar17 = iVar10 * 2;
          if ((int)uVar9 >> 1 <= iVar10 * 2) goto LAB_0009b654;
          iVar10 = (int)uVar9 >> 3;
          if (iVar17 <= iVar10) {
            if (iVar24 <= (int)param_6) {
              if ((int)uVar25 <= (int)param_6) goto LAB_0009b656;
              piVar11 = (int *)(param_4 + param_6 * 4);
              do {
                piVar32 = piVar11 + 1;
                *piVar11 = *piVar11 << 1;
                piVar11 = piVar32;
              } while ((int *)(param_4 + uVar25 * 4) != piVar32);
              goto LAB_0009b654;
            }
            if ((int)param_6 < (int)uVar25) {
              piVar11 = (int *)(param_6 * 4 + param_5);
              piVar32 = (int *)(param_4 + param_6 * 4);
              do {
                piVar28 = piVar32 + 1;
                *piVar32 = *piVar32 << 1;
                *piVar11 = *piVar11 << 1;
                piVar11 = piVar11 + 1;
                piVar32 = piVar28;
              } while ((int *)(param_4 + uVar25 * 4) != piVar28);
              goto LAB_0009b654;
            }
            goto LAB_0009b656;
          }
          if (iVar10 == 0) {
            uVar9 = 0xf;
            uVar27 = 0x7fffffff;
          }
          else {
            iVar18 = LZCOUNT(iVar10) + 1;
            uVar9 = iVar10 << (LZCOUNT(iVar10) - 1U & 0xff);
            uVar44 = (uVar9 & 0x3fffffff) >> 0x17;
            uVar9 = uVar9 & 0x7fffff;
            iVar39 = *(int *)(&DAT_000c6a70 + (uVar44 + 1) * 4) -
                     *(int *)(&DAT_000c6a70 + uVar44 * 4);
            uVar27 = *(int *)(&DAT_000c6a70 + uVar44 * 4) +
                     (int)((ulonglong)((longlong)iVar39 * (longlong)(int)(uVar9 * 0x100)) >> 0x20) *
                     2;
            if (uVar9 != 0) {
              uVar27 = (uint)((longlong)
                              ((int)((ulonglong)
                                     ((longlong)(int)(uVar9 * 0x100) *
                                     (longlong)(int)(uVar9 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                              (longlong)
                              (iVar39 - (*(int *)(&DAT_000c6a70 + (uVar44 + 2) * 4) -
                                        *(int *)(&DAT_000c6a70 + (uVar44 + 1) * 4))) +
                              ((ulonglong)uVar27 << 0x20) >> 0x20);
            }
            if (iVar18 * -0x80000000 < 0) {
              uVar27 = (int)((ulonglong)((longlong)(int)uVar27 * 0x5a827999) >> 0x20) << 2;
            }
            uVar9 = (iVar18 >> 1) - 1;
          }
          if (iVar17 == 0) {
            iVar17 = 0x10;
            uVar44 = 0x7fffffff;
          }
          else {
            uVar46 = LZCOUNT(iVar17) + 1;
            uVar45 = iVar17 << (LZCOUNT(iVar17) - 1U & 0xff);
            uVar35 = (uVar45 & 0x3fffffff) >> 0x17;
            uVar45 = uVar45 & 0x7fffff;
            iVar17 = *(int *)(&DAT_000c6a70 + (uVar35 + 1) * 4) -
                     *(int *)(&DAT_000c6a70 + uVar35 * 4);
            uVar44 = *(int *)(&DAT_000c6a70 + uVar35 * 4) +
                     (int)((ulonglong)((longlong)iVar17 * (longlong)(int)(uVar45 * 0x100)) >> 0x20)
                     * 2;
            if (uVar45 != 0) {
              uVar44 = (uint)((longlong)
                              ((int)((ulonglong)
                                     ((longlong)(int)(uVar45 * 0x100) *
                                     (longlong)(int)(uVar45 * -0x100 + -0x80000000)) >> 0x20) << 1)
                              * (longlong)
                                (iVar17 - (*(int *)(&DAT_000c6a70 + (uVar35 + 2) * 4) -
                                          *(int *)(&DAT_000c6a70 + (uVar35 + 1) * 4))) +
                              ((ulonglong)uVar44 << 0x20) >> 0x20);
            }
            if ((uVar46 & 1) != 0) {
              uVar44 = (int)((ulonglong)((longlong)(int)uVar44 * 0x5a827999) >> 0x20) << 2;
            }
            iVar17 = (int)uVar46 >> 1;
          }
          sVar42 = (short)((uint)(((int)((ulonglong)
                                         ((longlong)(int)uVar44 *
                                         (longlong)
                                         ((int)((ulonglong)
                                                ((longlong)(iVar10 << (uVar9 & 0xff)) *
                                                (longlong)(int)uVar27) >> 0x20) << 2)) >> 0x20) << 1
                                  ) << iVar17) >> 0x10);
          if ((int)param_6 < iVar24) goto LAB_0009b624;
LAB_0009b76c:
          if ((int)param_6 < (int)uVar25) {
            piVar11 = (int *)(param_4 + param_6 * 4);
            do {
              piVar32 = piVar11 + 1;
              *piVar11 = (int)((ulonglong)((longlong)*piVar11 * (longlong)sVar42) >> 0x10) << 2;
              piVar11 = piVar32;
            } while ((int *)(param_4 + uVar25 * 4) != piVar32);
LAB_0009b654:
            param_6 = uVar25;
          }
        }
LAB_0009b656:
        iVar23 = iVar23 + 8;
        puVar38 = puVar38 + 1;
        piVar13 = piVar13 + 1;
        local_170 = local_170 + 1;
      } while (iVar23 != param_1 + iVar22 * 8);
    }
    else {
      local_174 = 0;
    }
    *(byte *)(param_1 + 0x7a7) =
         (byte)(LZCOUNT(local_174) + -1) & ~(byte)(LZCOUNT(local_174) + -1 >> 0x1f);
  }
  return 0;
}
