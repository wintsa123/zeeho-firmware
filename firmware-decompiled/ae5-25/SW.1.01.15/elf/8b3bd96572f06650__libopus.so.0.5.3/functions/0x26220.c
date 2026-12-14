// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2866、0x400、0x4cc。
// 名称：FUN_00026220
// 地址：0x26220
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00026220(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 short param_7,short param_8,short param_9,short param_10)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  short sVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  short sVar16;
  undefined4 uVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  ushort uVar30;
  int aiStack_200a0 [32698];
  char *local_1b8;
  char *local_1a8;
  int local_1a0;
  int local_198;
  short *local_194;
  short *local_190;
  byte *local_18c;
  short *local_188;
  int local_17c;
  uint local_168 [4];
  undefined4 local_158;
  short local_150 [4];
  int local_148 [4];
  int local_138 [4];
  int local_128 [7];
  char cStack_109;
  undefined4 local_108 [12];
  char acStack_d8 [16];
  int local_c8 [10];
  int aiStack_a0 [10];
  int local_78 [10];
  int aiStack_50 [11];

  iVar27 = (int)param_10;
  iVar21 = -10;
  sVar9 = -0x2866;
  do {
    if (iVar21 < 1) {
      sVar16 = sVar9 + 0x400;
      if (iVar21 == 0) {
        sVar4 = 0;
      }
      else {
        sVar4 = sVar9 + 0xcc;
        sVar16 = sVar9 + 0x4cc;
        if (iVar21 == -1) {
          sVar4 = -0x39a;
          sVar16 = 0;
        }
      }
      aiStack_a0[iVar21] = (int)sVar4 * (int)param_7 >> 0x10;
      aiStack_50[iVar21] = (int)sVar16 * (int)param_7 >> 0x10;
    }
    else {
      aiStack_a0[iVar21] = (int)sVar9 * (int)param_7 >> 0x10;
      aiStack_50[iVar21] = (int)(short)(sVar9 + 0x400) * (int)param_7 >> 0x10;
      if (iVar21 == 9) {
        local_1a0 = iVar27 + -1;
        iVar21 = local_1a0 * 2;
        local_1a8 = (char *)((int)local_108 + iVar27 + -1);
        local_198 = 1;
        local_17c = 2;
        local_128[0] = 0;
        local_158._0_2_ = 0;
        local_194 = (short *)(param_5 + iVar21);
        local_190 = (short *)(param_2 + iVar21);
        local_18c = (byte *)(param_4 + local_1a0);
        local_188 = (short *)(iVar21 + param_3);
        do {
          iVar21 = local_198;
          local_1b8 = local_1a8;
          sVar16 = *local_190;
          bVar1 = *local_18c;
          iVar22 = param_6 + *local_194;
          sVar4 = *local_188;
          psVar10 = (short *)&local_158;
          piVar25 = local_128;
          iVar28 = local_128[0];
          sVar9 = (short)local_158;
          while( true ) {
            sVar9 = (short)((uint)((int)(short)(ushort)bVar1 * (int)sVar9) >> 8);
            iVar12 = (int)param_8 * (int)(short)(sVar16 - sVar9) >> 0x10;
            iVar6 = -10;
            if (-10 < iVar12) {
              iVar6 = iVar12;
            }
            if (8 < iVar6) {
              iVar6 = 9;
            }
            *local_1b8 = (char)iVar6;
            sVar2 = (short)local_c8[iVar6 + 10] + sVar9;
            sVar9 = (short)local_78[iVar6 + 10] + sVar9;
            psVar11 = psVar10 + 1;
            *psVar10 = sVar2;
            psVar10[local_198] = sVar9;
            if (iVar12 < 3) {
              if (iVar12 < -3) {
                if (iVar12 == -4) {
                  uVar30 = (ushort)*(byte *)(iVar22 + 1);
                  uVar5 = 0x118;
                }
                else {
                  sVar3 = (short)iVar6 * -0x2b;
                  uVar5 = sVar3 + 0x6c;
                  uVar30 = sVar3 + 0x41;
                }
              }
              else {
                uVar5 = (ushort)*(byte *)(iVar22 + iVar6 + 4);
                uVar30 = (ushort)*(byte *)(iVar22 + iVar6 + 5);
              }
            }
            else if (iVar12 == 3) {
              uVar30 = 0x118;
              uVar5 = (ushort)*(byte *)(iVar22 + 7);
            }
            else {
              sVar3 = (short)iVar6 * 0x2b;
              uVar5 = sVar3 + 0x6c;
              uVar30 = sVar3 + 0x97;
            }
            sVar2 = sVar16 - sVar2;
            sVar9 = sVar16 - sVar9;
            *piVar25 = (int)param_9 * (int)(short)uVar5 +
                       (int)sVar2 * (int)sVar2 * (int)sVar4 + iVar28;
            local_1b8 = local_1b8 + 0x10;
            piVar25[local_198] =
                 (int)param_9 * (int)(short)uVar30 + (int)sVar9 * (int)sVar9 * (int)sVar4 + iVar28;
            if (psVar11 == (short *)(local_17c + (int)&local_158)) break;
            sVar9 = *psVar11;
            iVar28 = piVar25[1];
            psVar10 = psVar11;
            piVar25 = piVar25 + 1;
          }
          if (local_198 < 3) {
            *(char *)((int)local_108 + local_1a0 + local_198 * 0x10) = *local_1a8 + '\x01';
            if (local_198 == 2) {
              local_198 = 4;
              acStack_d8[local_1a0] = local_1a8[0x10] + '\x01';
              local_17c = 8;
            }
            else {
              local_198 = local_17c;
              if (local_17c == 4) {
                local_17c = 8;
              }
              else {
                *(char *)((int)local_108 + local_1a0 + iVar21 * 0x20) = *local_1a8;
                if (local_17c == 2) {
                  local_17c = 4;
                  acStack_d8[local_1a0] = local_1a8[0x10];
                }
                else {
                  local_17c = local_17c << 1;
                }
              }
            }
          }
          else {
            if (local_1a0 < 1) {
              uVar15 = 0;
              iVar21 = 0x7fffffff;
              uVar23 = 0;
              piVar25 = local_128;
              do {
                if (*piVar25 < iVar21) {
                  uVar15 = uVar23;
                  iVar21 = *piVar25;
                }
                uVar23 = uVar23 + 1;
                piVar25 = piVar25 + 1;
              } while (uVar23 != 8);
              if (0 < iVar27) {
                pcVar18 = (char *)((int)local_108 + (uVar15 & 3) * 0x10 + -1);
                pcVar19 = param_1;
                do {
                  pcVar18 = pcVar18 + 1;
                  pcVar20 = pcVar19 + 1;
                  *pcVar19 = *pcVar18;
                  pcVar19 = pcVar20;
                } while (pcVar20 != param_1 + iVar27);
              }
              *param_1 = *param_1 + (char)((int)uVar15 >> 2);
              return;
            }
            uVar23 = 0;
            puVar7 = local_168;
            piVar25 = local_148;
            piVar26 = local_138;
            piVar29 = local_128;
            psVar10 = (short *)&local_158;
            do {
              iVar21 = *piVar29;
              iVar28 = piVar29[4];
              if (iVar28 < iVar21) {
                sVar16 = *psVar10;
                sVar9 = psVar10[4];
                *piVar26 = iVar21;
                *piVar25 = iVar28;
                *psVar10 = sVar9;
                *piVar29 = iVar28;
                piVar29[4] = iVar21;
                *puVar7 = uVar23 + 4;
                psVar10[4] = sVar16;
              }
              else {
                *piVar25 = iVar21;
                *piVar26 = iVar28;
                *puVar7 = uVar23;
              }
              uVar23 = uVar23 + 1;
              piVar26 = piVar26 + 1;
              piVar25 = piVar25 + 1;
              psVar10 = psVar10 + 1;
              puVar7 = puVar7 + 1;
              piVar29 = piVar29 + 1;
            } while (uVar23 != 4);
            while( true ) {
              iVar6 = 0;
              iVar21 = 0;
              iVar28 = 0;
              iVar12 = 0x7fffffff;
              iVar22 = 0;
              piVar25 = local_138;
              piVar26 = local_148;
              do {
                if (*piVar25 < iVar12) {
                  iVar12 = *piVar25;
                  iVar21 = iVar28;
                }
                if (iVar6 < *piVar26) {
                  iVar6 = *piVar26;
                  iVar22 = iVar28;
                }
                iVar28 = iVar28 + 1;
                piVar25 = piVar25 + 1;
                piVar26 = piVar26 + 1;
              } while (iVar28 != 4);
              if (iVar6 <= iVar12) break;
              local_148[iVar22] = 0;
              uVar8 = local_108[iVar21 * 4];
              uVar13 = local_108[iVar21 * 4 + 1];
              uVar17 = local_108[iVar21 * 4 + 2];
              uVar24 = local_108[iVar21 * 4 + 3];
              iVar28 = local_128[iVar21 + 4];
              sVar9 = *(short *)((int)&local_158 + (iVar21 + 4) * 2);
              local_138[iVar21] = 0x7fffffff;
              local_108[iVar22 * 4] = uVar8;
              local_108[iVar22 * 4 + 1] = uVar13;
              local_108[iVar22 * 4 + 2] = uVar17;
              local_108[iVar22 * 4 + 3] = uVar24;
              uVar23 = local_168[iVar21];
              *(short *)((int)&local_158 + iVar22 * 2) = sVar9;
              local_168[iVar22] = uVar23 ^ 4;
              local_128[iVar22] = iVar28;
            }
            puVar7 = local_168;
            pcVar18 = local_1a8;
            do {
              puVar14 = puVar7 + 1;
              *pcVar18 = *pcVar18 + (char)((int)*puVar7 >> 2);
              puVar7 = puVar14;
              pcVar18 = pcVar18 + 0x10;
            } while (&local_158 != puVar14);
          }
          local_1a0 = local_1a0 + -1;
          local_1a8 = local_1a8 + -1;
          local_194 = local_194 + -1;
          local_190 = local_190 + -1;
          local_18c = local_18c + -1;
          local_188 = local_188 + -1;
        } while( true );
      }
    }
    sVar9 = sVar9 + 0x400;
    iVar21 = iVar21 + 1;
  } while( true );
}
