// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_00083e5c、UNK_005204c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031ab3c
// 地址：0x31ab3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031ab3c(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,uint param_8,short *param_9,int param_10,int param_11,int param_12)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  byte *pbVar15;
  code *UNRECOVERED_JUMPTABLE;
  int iVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  byte *local_32c8;
  byte *local_32c4;
  byte *local_32c0;
  byte *local_32bc;
  byte *local_32b4;
  byte *local_32b0;
  undefined1 *local_32ac;
  int *local_32a0;
  uint local_329c;
  int local_3298;
  short *local_327c;
  undefined1 *local_3268;
  byte *apbStack_3254 [11];
  short local_3228 [2560];
  undefined1 local_1e28 [192];
  undefined1 auStack_1d68 [64];
  undefined1 auStack_1d28 [2304];
  undefined1 local_1428;
  undefined1 local_1427 [2559];
  undefined1 local_a28 [2512];
  int local_58;
  int iStack_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;

  local_40 = param_11;
  local_3c = param_12;
  if ((*(byte *)(param_9 + 4) & 1) != 0) {
    uVar18 = (uint)*(byte *)((int)param_9 + param_10 + 5);
    iVar12 = uVar18 * 0x1010101;
    if (param_7 == 0x20) {
      if (0 < (int)param_8) {
        uVar18 = 0;
        do {
          uVar18 = uVar18 + 1;
          *param_2 = iVar12;
          param_2[1] = iVar12;
          param_2[2] = iVar12;
          param_2[3] = iVar12;
          param_2[4] = iVar12;
          param_2[5] = iVar12;
          param_2[6] = iVar12;
          param_2[7] = iVar12;
          param_2 = (int *)((int)param_2 + param_4);
        } while (param_8 != uVar18);
        return;
      }
    }
    else if (param_7 == 0x10) {
      if (0 < (int)param_8) {
        uVar18 = 0;
        do {
          uVar18 = uVar18 + 1;
          *param_2 = iVar12;
          param_2[1] = iVar12;
          param_2[2] = iVar12;
          param_2[3] = iVar12;
          param_2 = (int *)((int)param_2 + param_4);
        } while (param_8 != uVar18);
      }
    }
    else if (param_7 == 8) {
      if (0 < (int)param_8) {
        uVar18 = 0;
        do {
          uVar18 = uVar18 + 1;
          *param_2 = iVar12;
          param_2[1] = iVar12;
          param_2 = (int *)((int)param_2 + param_4);
        } while (param_8 != uVar18);
      }
    }
    else if (param_7 == 4) {
      if (0 < (int)param_8) {
        uVar18 = 0;
        do {
          uVar18 = uVar18 + 1;
          *param_2 = iVar12;
          param_2 = (int *)((int)param_2 + param_4);
        } while (param_8 != uVar18);
      }
    }
    else if ((0 < (int)param_8) && (0 < (int)param_7)) {
      uVar17 = 0;
      do {
        uVar17 = uVar17 + 1;
        memset(param_2,uVar18,param_7);
        param_2 = (int *)((int)param_2 + param_4);
      } while (param_8 != uVar17);
    }
    return;
  }
  local_30 = *(int *)(*(int *)(param_1 + (uint)*(byte *)(param_9 + 2) * 4 + 0x8bc) + param_10 * 4);
  if (param_10 == 0) {
    iVar12 = *(int *)(param_1 + 0x1c24) << 1;
  }
  else {
    iVar12 = (*(int *)(param_1 + 0x1c24) << 1) >> (*(uint *)(param_1 + 0x1c04) & 0xff);
  }
  local_2c = iVar12 * *param_9;
  uVar22 = iVar12 * param_9[1];
  local_38 = local_2c & 0xf;
  local_34 = uVar22 & 0xf;
  uVar17 = param_5 + ((int)local_2c >> 4) + -3;
  uVar18 = param_6 + ((int)uVar22 >> 4) + -3;
  pbVar9 = (byte *)(local_30 + param_4 * uVar18 + uVar17);
  if (((((int)(param_11 - param_7) < 7) || ((param_11 - param_7) - 6 <= uVar17)) ||
      ((int)(param_12 - param_8) < 7)) ||
     (uVar8 = local_38, uVar11 = local_34, (param_12 - param_8) - 6 <= uVar18)) {
    local_44 = param_12;
    local_58 = param_7 + 7;
    local_48 = param_11;
    iStack_54 = param_8 + 7;
    local_50 = uVar17;
    local_4c = uVar18;
    local_40 = param_4;
    (**(code **)(param_1 + 0x678))((byte *)(param_3 + 0x10),pbVar9,param_4);
    uVar8 = local_38;
    uVar11 = local_34;
    pbVar9 = (byte *)(param_3 + 0x10);
    param_4 = local_40;
  }
  if (((((local_2c | uVar22) & 3) == 0) &&
      (((param_7 == param_8 || (param_8 == param_7 * 2)) || (param_7 == param_8 * 2)))) &&
     ((((param_7 - 1 & param_7) == 0 && (param_8 != 1 && param_7 != 1)) &&
      (*(int *)(&DAT_00083e5c + param_10 * 0x82224 + param_1) != 0)))) {
    local_38 = uVar8;
    local_34 = uVar11;
    if (param_7 != 0x20) {
      iVar12 = (3 - ((int)param_7 >> 2)) + ((int)param_7 >> 4);
      if (param_7 == param_8) {
        pbVar9 = pbVar9 + param_4 * 3 + 3;
        UNRECOVERED_JUMPTABLE =
             *(code **)(param_1 + (uVar11 + iVar12 * 0x10 + (uVar8 >> 2) + 0x1a0) * 4);
      }
      else {
        local_40 = param_4;
        if (param_7 == param_8 * 2) {
          param_1 = param_1 + (uVar11 + (uVar8 >> 2) + (iVar12 + 1) * 0x10) * 4;
          (**(code **)(param_1 + 0x680))(param_2,pbVar9 + param_4 * 3 + 3,param_4);
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x680);
          param_2 = (int *)((int)param_2 + param_8);
          pbVar9 = pbVar9 + param_8 + 3 + param_4 * 3;
          param_4 = local_40;
        }
        else {
          iVar14 = param_4 * 3 + 3;
          param_1 = param_1 + (uVar11 + (uVar8 >> 2) + iVar12 * 0x10) * 4;
          (**(code **)(param_1 + 0x680))(param_2,pbVar9 + iVar14,param_4);
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x680);
          param_2 = (int *)(local_40 * param_7 + (int)param_2);
          pbVar9 = pbVar9 + iVar14 + local_40 * param_7;
          param_4 = local_40;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0031ad8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_2,pbVar9,param_4);
      return;
    }
    if ((int)param_8 < 1) {
      return;
    }
    param_1 = param_1 + (uVar11 + (uVar8 >> 2)) * 4;
    pbVar9 = pbVar9 + param_4 * 3 + 3;
    iVar12 = 0;
    do {
      (**(code **)(param_1 + 0x680))(param_2,pbVar9,param_4);
      iVar12 = iVar12 + 0x10;
      (**(code **)(param_1 + 0x680))(param_2 + 4,pbVar9 + 0x10,param_4);
      pbVar9 = pbVar9 + param_4 * 0x10;
      param_2 = param_2 + param_4 * 4;
    } while (iVar12 != (param_8 - 1 & 0xfffffff0) + 0x10);
    return;
  }
  param_1 = param_10 * 0x82224 + param_1;
  uVar18 = (byte)(&UNK_005204c8)[uVar8 + uVar11 * 0x10] & 0xf;
  bVar3 = (byte)(&UNK_005204c8)[uVar8 + uVar11 * 0x10] >> 4;
  bVar1 = (&DAT_005205c8)[uVar18];
  bVar2 = (&DAT_005205c8)[bVar3];
  if ((param_1 == -0x1c48) || (*(int *)(&DAT_00083e58 + param_1) != 0)) {
    bVar5 = bVar2 | bVar1;
    if ((bVar5 & 5) == 0) {
      bVar10 = bVar5 & 2;
      bVar13 = bVar5 & 4;
      goto LAB_00319a94;
    }
    bVar10 = bVar5 & 2;
    bVar13 = bVar5 & 4;
  }
  else {
    bVar13 = 4;
    bVar10 = 2;
    bVar5 = 0xf;
  }
  local_32bc = local_1e28;
  if (-7 < (int)param_8) {
    local_32c0 = (byte *)local_3228;
    local_32b0 = (byte *)0x0;
    pbVar21 = pbVar9 + param_7;
    local_32b4 = pbVar9;
    do {
      if (0 < (int)param_7) {
        pbVar19 = local_32bc + -1;
        pbVar7 = local_32b4;
        pbVar20 = local_32c0;
        do {
          while( true ) {
            if (param_1 == -0x1c48) break;
            if (*(int *)(&DAT_00083e5c + param_1) != 0) break;
            iVar12 = (int)(char)(&DAT_00083e57)[param_1] * ((uint)*pbVar7 + (uint)pbVar7[7]) +
                     ((uint)pbVar7[1] + (uint)pbVar7[6]) * (int)(char)(&DAT_00083e56)[param_1] +
                     ((uint)pbVar7[3] + (uint)pbVar7[4]) * (int)(char)(&DAT_00083e54)[param_1] +
                     ((uint)pbVar7[5] + (uint)pbVar7[2]) * (int)(char)(&DAT_00083e55)[param_1];
            iVar14 = iVar12 + 0x20;
            uVar17 = iVar14 >> 6;
            *(short *)pbVar20 = (short)iVar12;
            cVar4 = (char)((uint)iVar14 >> 0x18);
            if ((uVar17 & 0xffffff00) == 0) goto LAB_00319e66;
LAB_00319a38:
            pbVar7 = pbVar7 + 1;
            pbVar20 = (byte *)((int)pbVar20 + 2);
            pbVar19 = pbVar19 + 1;
            *pbVar19 = ~(cVar4 >> 7);
            if (pbVar7 == pbVar21) goto LAB_00319a48;
          }
          iVar12 = ((uint)pbVar7[3] + (uint)pbVar7[4]) * 0x14 +
                   ((uint)pbVar7[2] + (uint)pbVar7[5]) * -5 + (uint)pbVar7[1] + (uint)pbVar7[6];
          *(short *)pbVar20 = (short)iVar12;
          iVar12 = iVar12 + 0x10;
          uVar17 = iVar12 >> 5;
          cVar4 = (char)((uint)iVar12 >> 0x18);
          if ((uVar17 & 0xffffff00) != 0) goto LAB_00319a38;
LAB_00319e66:
          pbVar7 = pbVar7 + 1;
          pbVar20 = (byte *)((int)pbVar20 + 2);
          pbVar19 = pbVar19 + 1;
          *pbVar19 = (byte)uVar17;
        } while (pbVar21 != pbVar7);
      }
LAB_00319a48:
      local_32c0 = (byte *)((int)local_32c0 + 0x80);
      local_32bc = local_32bc + 0x40;
      local_32b0 = (byte *)((int)local_32b0 + 1);
      local_32b4 = local_32b4 + param_4;
      pbVar21 = pbVar21 + param_4;
    } while (local_32b0 != (byte *)(param_8 + 7));
  }
LAB_00319a94:
  local_327c = local_3228;
  if ((bVar10 != 0) && (0 < (int)param_8)) {
    local_32ac = &local_1428;
    local_32b4 = pbVar9 + param_7 + 3 + param_4;
    local_329c = 0;
    local_32b0 = pbVar9 + 3;
    do {
      if (-1 < (int)param_7) {
        local_32c4 = local_32b0 + param_4 * 3 + -1;
        pbVar21 = local_32b0 + param_4 * 4 + -1;
        local_32c0 = local_32b0 + param_4 * 2 + -1;
        pbVar19 = local_32b0 + param_4 * 5 + -1;
        local_32bc = local_32b0 + param_4 * 6 + -1;
        pbVar7 = local_32b0 + param_4 + -1;
        pbVar20 = local_32ac + -1;
        do {
          while( true ) {
            local_32c0 = local_32c0 + 1;
            local_32bc = local_32bc + 1;
            pbVar21 = pbVar21 + 1;
            pbVar19 = pbVar19 + 1;
            local_32c4 = local_32c4 + 1;
            pbVar7 = pbVar7 + 1;
            if (param_1 == -0x1c48) break;
            if (*(int *)(&DAT_00083e5c + param_1) != 0) break;
            iVar12 = (int)(char)(&DAT_00083e57)[param_1] *
                     ((uint)pbVar7[-param_4] + (uint)pbVar7[param_4 * 6]) +
                     ((uint)*pbVar7 + (uint)*local_32bc) * (int)(char)(&DAT_00083e56)[param_1] +
                     ((uint)*local_32c4 + (uint)*pbVar21) * (int)(char)(&DAT_00083e54)[param_1] +
                     ((uint)*local_32c0 + (uint)*pbVar19) * (int)(char)(&DAT_00083e55)[param_1] +
                     0x20;
            uVar17 = iVar12 >> 6;
            cVar4 = (char)((uint)iVar12 >> 0x18);
            if ((uVar17 & 0xffffff00) == 0) goto LAB_00319e98;
LAB_00319bcc:
            pbVar20 = pbVar20 + 1;
            *pbVar20 = ~(cVar4 >> 7);
            if (local_32b4 == pbVar7) goto LAB_00319bd8;
          }
          iVar12 = ((uint)*local_32c4 + (uint)*pbVar21) * 0x14 +
                   ((uint)*local_32c0 + (uint)*pbVar19) * -5 + (uint)*pbVar7 + (uint)*local_32bc +
                   0x10;
          uVar17 = iVar12 >> 5;
          cVar4 = (char)((uint)iVar12 >> 0x18);
          if ((uVar17 & 0xffffff00) != 0) goto LAB_00319bcc;
LAB_00319e98:
          pbVar20 = pbVar20 + 1;
          *pbVar20 = (byte)uVar17;
        } while (local_32b4 != pbVar7);
      }
LAB_00319bd8:
      local_32b0 = local_32b0 + param_4;
      local_329c = local_329c + 1;
      local_32ac = local_32ac + 0x40;
      local_32b4 = local_32b4 + param_4;
    } while (param_8 != local_329c);
  }
  local_3268 = &local_1428;
  local_3298 = param_4 * 3;
  apbStack_3254[0] = pbVar9 + 3 + local_3298;
  if (((bVar13 != 0) && (0 < (int)param_8)) && (local_32bc = local_a28, 0 < (int)param_7)) {
    local_32c0 = (byte *)local_327c;
    local_327c = local_327c + param_7;
    local_32b4 = (byte *)0x0;
    do {
      pbVar9 = local_32bc + -1;
      pbVar21 = local_32c0;
      do {
        while( true ) {
          if (param_1 == -0x1c48) break;
          if (*(int *)(&DAT_00083e5c + param_1) != 0) break;
          iVar12 = (int)(char)(&DAT_00083e57)[param_1] *
                   ((int)*(short *)pbVar21 + (int)*(short *)((int)pbVar21 + 0x380)) +
                   ((int)*(short *)((int)pbVar21 + 0x80) + (int)*(short *)((int)pbVar21 + 0x300)) *
                   (int)(char)(&DAT_00083e56)[param_1] +
                   ((int)*(short *)((int)pbVar21 + 0x180) + (int)*(short *)((int)pbVar21 + 0x200)) *
                   (int)(char)(&DAT_00083e54)[param_1] +
                   ((int)*(short *)((int)pbVar21 + 0x280) + (int)*(short *)((int)pbVar21 + 0x100)) *
                   (int)(char)(&DAT_00083e55)[param_1] + 0x800;
          uVar17 = iVar12 >> 0xc;
          cVar4 = (char)((uint)iVar12 >> 0x18);
          if ((uVar17 & 0xffffff00) == 0) goto LAB_00319e34;
LAB_00319cd8:
          pbVar21 = (byte *)((int)pbVar21 + 2);
          pbVar9 = pbVar9 + 1;
          *pbVar9 = ~(cVar4 >> 7);
          if (pbVar21 == (byte *)local_327c) goto LAB_00319ce4;
        }
        iVar12 = ((int)*(short *)((int)pbVar21 + 0x180) + (int)*(short *)((int)pbVar21 + 0x200)) *
                 0x14 + ((int)*(short *)((int)pbVar21 + 0x100) +
                        (int)*(short *)((int)pbVar21 + 0x280)) * -5 +
                 (int)*(short *)((int)pbVar21 + 0x80) + (int)*(short *)((int)pbVar21 + 0x300) +
                 0x200;
        uVar17 = iVar12 >> 10;
        cVar4 = (char)((uint)iVar12 >> 0x18);
        if ((uVar17 & 0xffffff00) != 0) goto LAB_00319cd8;
LAB_00319e34:
        pbVar21 = (byte *)((int)pbVar21 + 2);
        pbVar9 = pbVar9 + 1;
        *pbVar9 = (byte)uVar17;
      } while ((byte *)local_327c != pbVar21);
LAB_00319ce4:
      local_327c = local_327c + 0x40;
      local_32c0 = (byte *)((int)local_32c0 + 0x80);
      local_32b4 = (byte *)((int)local_32b4 + 1);
      local_32bc = local_32bc + 0x40;
    } while ((byte *)param_8 != local_32b4);
  }
  local_32ac = local_a28;
  apbStack_3254[4] = local_3268;
  apbStack_3254[5] = local_32ac;
  apbStack_3254[6] = local_1427;
  apbStack_3254[1] = auStack_1d68;
  apbStack_3254[2] = apbStack_3254[0] + 1;
  apbStack_3254[9] = auStack_1d28;
  apbStack_3254[8] = apbStack_3254[0] + param_4;
  apbStack_3254[10] = apbStack_3254[0] + param_4 + 1;
  if (bVar5 == 0xf) {
    iVar14 = ((int)uVar8 >> 3) + ((int)uVar11 >> 3) * 4;
    local_32c4 = apbStack_3254[iVar14 + 4];
    iVar12 = param_4;
    if ((&DAT_005205c8)[iVar14] != '\0') {
      iVar12 = 0x40;
    }
    iVar24 = param_4;
    if ((&DAT_005205c9)[iVar14] != '\0') {
      iVar24 = 0x40;
    }
    local_32c0 = apbStack_3254[iVar14 + 5];
    iVar23 = param_4;
    if ((&DAT_005205cc)[iVar14] != '\0') {
      iVar23 = 0x40;
    }
    pbVar9 = apbStack_3254[iVar14];
    local_32c8 = apbStack_3254[iVar14 + 1];
    iVar16 = param_4;
    if ((&DAT_005205cd)[iVar14] != '\0') {
      iVar16 = 0x40;
    }
    uVar11 = uVar11 & 7;
    uVar8 = uVar8 & 7;
    if (0 < (int)param_8) {
      if (0 < (int)param_7) {
        pbVar21 = pbVar9 + (param_7 - 1);
        local_32bc = (byte *)0x0;
        local_32a0 = param_2;
        do {
          pbVar7 = pbVar9 + -1;
          pbVar19 = local_32c8 + -1;
          pbVar20 = local_32c4 + -1;
          pbVar15 = local_32c0 + -1;
          puVar6 = (undefined1 *)((int)local_32a0 + -1);
          do {
            pbVar19 = pbVar19 + 1;
            pbVar7 = pbVar7 + 1;
            pbVar20 = pbVar20 + 1;
            pbVar15 = pbVar15 + 1;
            puVar6 = puVar6 + 1;
            *puVar6 = (char)((int)(uVar11 * uVar8 * (uint)*pbVar15 +
                                   (8 - uVar8) * uVar11 * (uint)*pbVar20 +
                                   (8 - uVar11) * (8 - uVar8) * (uint)*pbVar7 +
                                   (8 - uVar11) * uVar8 * (uint)*pbVar19 + 0x20) >> 6);
          } while (pbVar7 != pbVar21);
          pbVar9 = pbVar9 + iVar12;
          pbVar21 = pbVar21 + iVar12;
          local_32c8 = local_32c8 + iVar24;
          local_32c4 = local_32c4 + iVar23;
          local_32bc = (byte *)((int)local_32bc + 1);
          local_32c0 = local_32c0 + iVar16;
          local_32a0 = (int *)((int)local_32a0 + param_4);
        } while ((byte *)param_8 != local_32bc);
        return;
      }
    }
  }
  else {
    iVar12 = param_4;
    if (bVar2 != 0) {
      iVar12 = 0x40;
    }
    bVar2 = (&UNK_005205d8)[(uVar11 & 7) * 8 + (uVar8 & 7)];
    iVar14 = param_4;
    if (bVar1 != 0) {
      iVar14 = 0x40;
    }
    pbVar21 = apbStack_3254[uVar18];
    pbVar9 = apbStack_3254[bVar3];
    if ((0 < (int)param_8) && (0 < (int)param_7)) {
      uVar18 = 0;
      pbVar19 = pbVar9 + (param_7 - 1);
      do {
        pbVar20 = pbVar9 + -1;
        pbVar7 = pbVar21 + -1;
        puVar6 = (undefined1 *)((int)param_2 + -1);
        do {
          pbVar7 = pbVar7 + 1;
          pbVar20 = pbVar20 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = (char)((int)((uint)*pbVar20 * (uint)bVar2 + (8 - (uint)bVar2) * (uint)*pbVar7 +
                                4) >> 3);
        } while (pbVar19 != pbVar20);
        uVar18 = uVar18 + 1;
        pbVar9 = pbVar9 + iVar12;
        pbVar21 = pbVar21 + iVar14;
        param_2 = (int *)((int)param_2 + param_4);
        pbVar19 = pbVar19 + iVar12;
      } while (param_8 != uVar18);
    }
  }
  return;
}
