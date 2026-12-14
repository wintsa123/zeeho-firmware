// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_005204c8、DAT_005205c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031a05c
// 地址：0x31a05c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031a05c(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
                 uint param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  undefined2 *puVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  byte *pbVar30;
  int iVar31;
  int *piVar32;
  int local_32b0;
  int *local_32ac;
  undefined1 *local_32a8;
  uint local_32a4;
  int local_32a0;
  int local_329c;
  int *local_3278;
  int aiStack_3254 [1291];
  undefined1 local_1e28 [2560];
  undefined1 local_1428 [2559];
  byte abStack_a29 [2565];

  uVar11 = (byte)(&UNK_005204c8)[param_6 + param_7 * 0x10] & 0xf;
  bVar5 = (byte)(&UNK_005204c8)[param_6 + param_7 * 0x10] >> 4;
  bVar1 = (&DAT_005205c8)[uVar11];
  bVar2 = (&DAT_005205c8)[bVar5];
  bVar3 = bVar1 | bVar2;
  uVar12 = (uint)bVar3;
  if (((bVar3 & 5) != 0) && (local_32a8 = local_1e28, -7 < param_5)) {
    local_32ac = aiStack_3254 + 0xb;
    local_329c = 0;
    local_32a4 = param_2;
    do {
      if (0 < param_4) {
        if (param_4 < 4) {
          local_32b0 = 0;
        }
        else {
          uVar17 = (uint)*(byte *)(local_32a4 + 3);
          uVar22 = (uint)*(byte *)(local_32a4 + 4);
          uVar7 = (uint)*(byte *)(local_32a4 + 5);
          uVar24 = (uint)*(byte *)(local_32a4 + 1);
          local_32b0 = 0;
          uVar15 = local_32a4;
          puVar19 = local_32a8;
          piVar32 = local_32ac;
          iVar14 = local_32b0;
          do {
            while( true ) {
              local_32b0 = iVar14;
              bVar3 = *(byte *)(uVar15 + 2);
              iVar14 = uVar22 + uVar7;
              iVar31 = uVar22 + uVar17;
              uVar17 = (uint)*(byte *)(uVar15 + 6);
              bVar4 = *(byte *)(uVar15 + 3);
              iVar16 = uVar7 + uVar17;
              iVar31 = uVar24 + uVar17 + iVar31 * 0x14 + (bVar3 + uVar7) * -5;
              *(short *)piVar32 = (short)iVar31;
              iVar31 = iVar31 + 0x10;
              uVar7 = iVar31 >> 5;
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = ~(iVar31 >> 0x1f);
              }
              uVar22 = (uint)*(byte *)(uVar15 + 7);
              *puVar19 = (char)uVar7;
              uVar24 = (uint)*(byte *)(uVar15 + 4);
              iVar14 = bVar3 + uVar22 + (uVar17 + bVar4) * -5 + iVar14 * 0x14;
              *(short *)((int)piVar32 + 2) = (short)iVar14;
              iVar14 = iVar14 + 0x10;
              uVar7 = (uint)*(byte *)(uVar15 + 8);
              uVar27 = iVar14 >> 5;
              if ((uVar27 & 0xffffff00) != 0) {
                uVar27 = ~(iVar14 >> 0x1f);
              }
              puVar19[1] = (char)uVar27;
              iVar14 = bVar4 + uVar7 + (uVar24 + uVar22) * -5 + iVar16 * 0x14;
              *(short *)(piVar32 + 1) = (short)iVar14;
              iVar14 = iVar14 + 0x10;
              uVar27 = iVar14 >> 5;
              if ((uVar27 & 0xffffff00) == 0) break;
              uVar15 = uVar15 + 3;
              piVar32 = (int *)((int)piVar32 + 6);
              puVar19[2] = ~(byte)(iVar14 >> 0x1f);
              puVar19 = puVar19 + 3;
              iVar14 = local_32b0 + 3;
              if (param_4 + -2 <= local_32b0 + 4) goto LAB_0031a4ac;
            }
            uVar15 = uVar15 + 3;
            puVar19[2] = (char)uVar27;
            piVar32 = (int *)((int)piVar32 + 6);
            puVar19 = puVar19 + 3;
            iVar14 = local_32b0 + 3;
          } while (local_32b0 + 4 < param_4 + -2);
LAB_0031a4ac:
          local_32b0 = local_32b0 + 3;
        }
        pbVar13 = local_32a8 + local_32b0 + -1;
        pbVar30 = (byte *)(local_32b0 + 1 + local_32a4);
        puVar25 = (undefined2 *)((int)local_32ac + local_32b0 * 2);
        do {
          while( true ) {
            pbVar21 = pbVar30 + 1;
            iVar14 = ((uint)*pbVar21 + (uint)pbVar30[4]) * -5 +
                     ((uint)pbVar30[2] + (uint)pbVar30[3]) * 0x14 +
                     (uint)*pbVar30 + (uint)pbVar30[5];
            *puVar25 = (short)iVar14;
            iVar14 = iVar14 + 0x10;
            uVar15 = iVar14 >> 5;
            pbVar30 = pbVar21;
            if ((uVar15 & 0xffffff00) == 0) break;
            pbVar13 = pbVar13 + 1;
            *pbVar13 = ~(byte)(iVar14 >> 0x1f);
            puVar25 = puVar25 + 1;
            if (param_4 <= (int)(pbVar21 + ~local_32a4)) goto LAB_0031a510;
          }
          pbVar13 = pbVar13 + 1;
          *pbVar13 = (byte)uVar15;
          puVar25 = puVar25 + 1;
        } while ((int)(pbVar21 + ~local_32a4) < param_4);
      }
LAB_0031a510:
      local_32ac = local_32ac + 0x20;
      local_32a8 = local_32a8 + 0x40;
      local_329c = local_329c + 1;
      local_32a4 = local_32a4 + param_3;
    } while (param_5 + 7 != local_329c);
  }
  local_3278 = aiStack_3254 + 0xb;
  local_32b0 = param_2 + 3;
  if (((int)(uVar12 << 0x1e) < 0) && (0 < param_5)) {
    pbVar13 = (byte *)(param_2 + param_3 + 3 + param_4);
    local_32ac = (int *)local_1428;
    local_32a8 = (undefined1 *)0x0;
    do {
      if (-1 < param_4) {
        pbVar6 = (byte *)(param_3 + -1 + local_32b0);
        pbVar30 = (byte *)(param_3 * 2 + -1 + local_32b0);
        pbVar28 = (byte *)(param_3 * 3 + -1 + local_32b0);
        pbVar23 = (byte *)(param_3 * 4 + -1 + local_32b0);
        pbVar21 = (byte *)(param_3 * 5 + -1 + local_32b0);
        pbVar20 = (byte *)(param_3 * 6 + -1 + local_32b0);
        pbVar18 = (byte *)((int)local_32ac + -1);
        do {
          while( true ) {
            pbVar30 = pbVar30 + 1;
            pbVar21 = pbVar21 + 1;
            pbVar23 = pbVar23 + 1;
            pbVar28 = pbVar28 + 1;
            pbVar6 = pbVar6 + 1;
            pbVar20 = pbVar20 + 1;
            iVar14 = ((uint)*pbVar28 + (uint)*pbVar23) * 0x14 +
                     ((uint)*pbVar21 + (uint)*pbVar30) * -5 + (uint)*pbVar6 + (uint)*pbVar20 + 0x10;
            uVar15 = iVar14 >> 5;
            if ((uVar15 & 0xffffff00) == 0) break;
            pbVar18 = pbVar18 + 1;
            *pbVar18 = ~(byte)(iVar14 >> 0x1f);
            if (pbVar13 == pbVar6) goto LAB_0031a18e;
          }
          pbVar18 = pbVar18 + 1;
          *pbVar18 = (byte)uVar15;
        } while (pbVar13 != pbVar6);
      }
LAB_0031a18e:
      pbVar13 = pbVar13 + param_3;
      local_32b0 = local_32b0 + param_3;
      local_32a8 = (undefined1 *)((int)local_32a8 + 1);
      local_32ac = (int *)((int)local_32ac + 0x40);
    } while ((undefined1 *)param_5 != local_32a8);
  }
  if ((((int)(uVar12 << 0x1d) < 0) && (0 < param_5)) && (0 < param_4)) {
    pbVar13 = abStack_a29 + 1;
    pbVar30 = abStack_a29 + param_4;
    iVar14 = 0;
    do {
      pbVar21 = pbVar13 + -1;
      psVar9 = (short *)((int)local_3278 + 0x7e);
      do {
        while( true ) {
          psVar10 = psVar9 + 1;
          iVar16 = ((int)psVar9[0x81] + (int)psVar9[0xc1]) * 0x14 +
                   ((int)psVar9[0x101] + (int)psVar9[0x41]) * -5 +
                   (int)*psVar10 + (int)psVar9[0x141] + 0x200;
          uVar15 = iVar16 >> 10;
          psVar9 = psVar10;
          if ((uVar15 & 0xffffff00) == 0) break;
          pbVar21 = pbVar21 + 1;
          *pbVar21 = ~(byte)(iVar16 >> 0x1f);
          if (pbVar21 == pbVar30) goto LAB_0031a25e;
        }
        pbVar21 = pbVar21 + 1;
        *pbVar21 = (byte)uVar15;
      } while (pbVar30 != pbVar21);
LAB_0031a25e:
      iVar14 = iVar14 + 1;
      local_3278 = local_3278 + 0x20;
      pbVar13 = pbVar13 + 0x40;
      pbVar30 = pbVar30 + 0x40;
    } while (param_5 != iVar14);
  }
  if (uVar12 == 0xf) {
    iVar16 = ((int)param_6 >> 3) + ((int)param_7 >> 3) * 4;
    param_6 = param_6 & 7;
    iVar31 = aiStack_3254[iVar16];
    iVar14 = param_3;
    if ((&DAT_005205c8)[iVar16] != '\0') {
      iVar14 = 0x40;
    }
    iVar29 = param_3;
    if ((&DAT_005205c9)[iVar16] != '\0') {
      iVar29 = 0x40;
    }
    param_7 = param_7 & 7;
    iVar26 = param_3;
    if ((&DAT_005205cc)[iVar16] != '\0') {
      iVar26 = 0x40;
    }
    local_32a8 = (undefined1 *)aiStack_3254[iVar16 + 1];
    iVar8 = param_3;
    if ((&DAT_005205cd)[iVar16] != '\0') {
      iVar8 = 0x40;
    }
    local_32ac = (int *)aiStack_3254[iVar16 + 4];
    local_32b0 = aiStack_3254[iVar16 + 5];
    if (0 < param_5) {
      if (0 < param_4) {
        pbVar13 = (byte *)(param_4 + -1 + iVar31);
        local_32a4 = 0;
        local_32a0 = param_1;
        do {
          pbVar21 = (byte *)(iVar31 + -1);
          pbVar30 = (byte *)((int)local_32a8 + -1);
          pbVar23 = (byte *)((int)local_32ac + -1);
          pbVar28 = (byte *)(local_32b0 + -1);
          puVar19 = (undefined1 *)(local_32a0 + -1);
          do {
            pbVar30 = pbVar30 + 1;
            pbVar21 = pbVar21 + 1;
            pbVar23 = pbVar23 + 1;
            pbVar28 = pbVar28 + 1;
            puVar19 = puVar19 + 1;
            *puVar19 = (char)((int)(param_6 * param_7 * (uint)*pbVar28 +
                                    (8 - param_6) * param_7 * (uint)*pbVar23 +
                                    (8 - param_7) * (8 - param_6) * (uint)*pbVar21 +
                                    param_6 * (8 - param_7) * (uint)*pbVar30 + 0x20) >> 6);
          } while (pbVar13 != pbVar21);
          iVar31 = iVar31 + iVar14;
          pbVar13 = pbVar13 + iVar14;
          local_32a8 = (undefined1 *)((int)local_32a8 + iVar29);
          local_32ac = (int *)((int)local_32ac + iVar26);
          local_32a4 = local_32a4 + 1;
          local_32b0 = local_32b0 + iVar8;
          local_32a0 = local_32a0 + param_3;
        } while (param_5 != local_32a4);
        return;
      }
    }
  }
  else {
    bVar3 = (&UNK_005205d8)[(param_7 & 7) * 8 + (param_6 & 7)];
    iVar14 = param_3;
    if (bVar2 != 0) {
      iVar14 = 0x40;
    }
    iVar31 = aiStack_3254[uVar11];
    iVar16 = param_3;
    if (bVar1 != 0) {
      iVar16 = 0x40;
    }
    iVar29 = aiStack_3254[bVar5];
    if ((0 < param_5) && (0 < param_4)) {
      pbVar13 = (byte *)(param_4 + -1 + iVar29);
      iVar26 = 0;
      do {
        pbVar21 = (byte *)(iVar29 + -1);
        pbVar30 = (byte *)(iVar31 + -1);
        puVar19 = (undefined1 *)(param_1 + -1);
        do {
          pbVar30 = pbVar30 + 1;
          pbVar21 = pbVar21 + 1;
          puVar19 = puVar19 + 1;
          *puVar19 = (char)((int)((uint)*pbVar21 * (uint)bVar3 + (8 - (uint)bVar3) * (uint)*pbVar30
                                 + 4) >> 3);
        } while (pbVar13 != pbVar21);
        iVar26 = iVar26 + 1;
        iVar29 = iVar29 + iVar14;
        iVar31 = iVar31 + iVar16;
        param_1 = param_1 + param_3;
        pbVar13 = pbVar13 + iVar14;
      } while (param_5 != iVar26);
    }
  }
  return;
}
