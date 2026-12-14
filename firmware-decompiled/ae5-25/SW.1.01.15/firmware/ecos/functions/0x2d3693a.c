// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d40260、FUN_ram_02d3492e、FUN_ram_02d402d6、FUN_ram_02d34a06、FUN_ram_02d31168，使用字符串 "assertion failed: codedBands > start"，并访问全局量 DAT_ram_02e88f34，根据条件分支处理。
// 名称：FUN_ram_02d3693a
// 地址：0x2d3693a
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3693a(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                     uint *param_7,int *param_8,int param_9,uint *param_10,int param_11,int param_12
                     ,int param_13,int param_14,uint param_15,undefined4 param_16,int param_17,
                     int param_18,int param_19)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int *extraout_a2;
  int *piVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  uint *extraout_a5;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  short *psVar29;
  undefined1 *puVar30;
  uint *puVar31;
  uint *extraout_t3;
  uint uVar32;
  int extraout_t4;
  uint extraout_t5;
  int extraout_t7;
  int *extraout_t8;
  uint local_70 [3];
  undefined1 *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int *local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;

  local_44 = 0;
  param_9 = param_9 * (uint)(-1 < param_9);
  local_34 = param_3;
  local_3c = param_5;
  iVar11 = *(int *)(param_1 + 8);
  if (7 < param_9) {
    local_44 = 8;
  }
  uVar22 = param_9 - local_44;
  if ((param_14 == 2) &&
     (uVar19 = (uint)(byte)(&DAT_ram_02e88f34)[param_3 - param_2], (int)uVar19 <= (int)uVar22)) {
    iVar27 = 0;
    if (7 < (int)(uVar22 - uVar19)) {
      iVar27 = 8;
    }
    uVar22 = (uVar22 - uVar19) - iVar27;
  }
  else {
    iVar27 = 0;
    uVar19 = 0;
  }
  uVar2 = iVar11 * 4 + 10U & 0xfffffff8;
  iVar8 = -uVar2;
  puVar30 = (undefined1 *)((int)local_70 + uVar2 * -3);
  iVar24 = param_14 * 8;
  local_38 = param_2 << 1;
  iVar16 = param_2 << 1;
  for (uVar15 = param_2; (int)uVar15 < (int)local_34; uVar15 = uVar15 + 1) {
    iVar25 = (int)*(short *)(*(int *)(param_1 + 0x18) + iVar16 + 2) -
             (int)*(short *)(*(int *)(param_1 + 0x18) + iVar16);
    iVar3 = ((iVar25 * 3 << (param_15 & 0x1f)) << 3) >> 4;
    *(uint *)((int)local_70 + uVar15 * 4 + uVar2 * -3) =
         iVar3 * (uint)(iVar24 <= iVar3) | iVar24 * (uint)(iVar3 < iVar24);
    uVar4 = (int)(param_14 * iVar25 * ((param_6 + -5) - param_15) * ((param_3 - 1) - uVar15) <<
                 (param_15 + 3 & 0x1f)) >> 6;
    if (iVar25 << (param_15 & 0x1f) == 1) {
      uVar4 = uVar4 + param_14 * -8;
    }
    local_70[uVar15 - uVar2] = uVar4;
    iVar16 = iVar16 + 2;
  }
  iVar3 = *(int *)(param_1 + 0x28);
  uVar15 = local_34 << 1;
  iVar25 = iVar3 + -1;
  iVar16 = 1;
  do {
    iVar23 = iVar16 + iVar25 >> 1;
    iVar20 = 0;
    bVar1 = false;
    uVar4 = local_34;
    uVar32 = uVar15;
    while (uVar5 = uVar4 - 1, (int)param_2 < (int)uVar4) {
      iVar26 = (int)(param_14 *
                     ((int)*(short *)(*(int *)(param_1 + 0x18) + uVar32) -
                     (int)*(short *)(*(int *)(param_1 + 0x18) + uVar32 + -2)) *
                     (uint)*(byte *)(*(int *)(param_1 + 0x2c) + uVar5 + iVar23 * iVar11) <<
                    (param_15 & 0x1f)) >> 2;
      if (0 < iVar26) {
        iVar26 = (iVar26 + local_70[uVar5 - uVar2]) *
                 (uint)(-1 < (int)(iVar26 + local_70[uVar5 - uVar2]));
      }
      iVar26 = iVar26 + *(int *)(param_4 + uVar5 * 4);
      if ((*(int *)((int)local_70 + uVar5 * 4 + uVar2 * -3) <= iVar26) || (bVar1)) {
        bVar1 = true;
        iVar28 = *(int *)(local_3c + uVar5 * 4);
        iVar20 = iVar20 + (iVar26 * (uint)(iVar26 < iVar28) | iVar28 * (uint)(iVar28 <= iVar26));
      }
      else if (iVar24 <= iVar26) {
        iVar20 = iVar20 + iVar24;
      }
      uVar32 = uVar32 - 2;
      uVar4 = uVar5;
    }
    if ((int)uVar22 < iVar20) {
      iVar25 = iVar23 + -1;
    }
    else {
      iVar16 = iVar23 + 1;
    }
  } while (iVar16 <= iVar25);
  local_40 = param_2 * 4;
  piVar18 = (int *)(param_4 + param_2 * 4);
  local_4c = param_2;
  iVar25 = local_38;
  for (uVar4 = param_2; (int)uVar4 < (int)local_34; uVar4 = uVar4 + 1) {
    iVar23 = ((int)*(short *)(*(int *)(param_1 + 0x18) + iVar25 + 2) -
             (int)*(short *)(*(int *)(param_1 + 0x18) + iVar25)) * param_14;
    iVar26 = *(int *)(param_1 + 0x2c) + uVar4;
    iVar20 = (int)(iVar23 * (uint)*(byte *)(iVar26 + (iVar16 + -1) * iVar11) << (param_15 & 0x1f))
             >> 2;
    if (iVar16 < iVar3) {
      iVar23 = (int)(iVar23 * (uint)*(byte *)(iVar26 + iVar11 * iVar16) << (param_15 & 0x1f)) >> 2;
    }
    else {
      iVar23 = *(int *)(local_3c + uVar4 * 4);
    }
    if (0 < iVar20) {
      iVar20 = (iVar20 + local_70[uVar4 - uVar2]) *
               (uint)(-1 < (int)(iVar20 + local_70[uVar4 - uVar2]));
    }
    if (0 < iVar23) {
      iVar23 = (iVar23 + local_70[uVar4 - uVar2]) *
               (uint)(-1 < (int)(iVar23 + local_70[uVar4 - uVar2]));
    }
    if (0 < iVar16 + -1) {
      iVar20 = iVar20 + *piVar18;
    }
    iVar26 = *piVar18;
    piVar18 = piVar18 + 1;
    if (0 < iVar26) {
      local_4c = uVar4;
    }
    iVar23 = (iVar23 + iVar26) - iVar20;
    *(uint *)((int)local_70 + uVar4 * 4 + uVar2 * -2) = iVar23 * (uint)(-1 < iVar23);
    *(int *)((int)local_70 + uVar4 * 4 + iVar8) = iVar20;
    iVar25 = iVar25 + 2;
  }
  local_48 = (uint)(1 < param_14);
  iVar3 = 6;
  local_50 = param_15 << 3;
  iVar11 = 0x40;
  iVar16 = 0;
  do {
    bVar1 = false;
    iVar25 = iVar16 + iVar11 >> 1;
    iVar20 = 0;
    uVar4 = local_34;
    while (uVar32 = uVar4 - 1, (int)param_2 < (int)uVar4) {
      iVar23 = (*(int *)((int)local_70 + uVar32 * 4 + uVar2 * -2) * iVar25 >> 6) +
               *(int *)((int)local_70 + uVar32 * 4 + iVar8);
      uVar4 = uVar32;
      if ((*(int *)((int)local_70 + uVar32 * 4 + uVar2 * -3) <= iVar23) || (bVar1)) {
        iVar26 = *(int *)(local_3c + uVar32 * 4);
        bVar1 = true;
        iVar20 = iVar20 + (iVar23 * (uint)(iVar23 < iVar26) | iVar26 * (uint)(iVar26 <= iVar23));
      }
      else if (iVar24 <= iVar23) {
        iVar20 = iVar20 + iVar24;
      }
    }
    iVar3 = iVar3 + -1;
    if ((int)uVar22 < iVar20) {
      iVar11 = iVar25;
    }
    else {
      iVar16 = iVar25;
    }
  } while (iVar3 != 0);
  bVar1 = false;
  uVar4 = 0;
  uVar32 = local_34;
  while (uVar5 = uVar32 - 1, (int)param_2 < (int)uVar32) {
    iVar11 = (*(int *)((int)local_70 + uVar5 * 4 + uVar2 * -2) * iVar16 >> 6) +
             *(int *)((int)local_70 + uVar5 * 4 + iVar8);
    if ((*(int *)((int)local_70 + uVar5 * 4 + uVar2 * -3) <= iVar11) || (bVar1)) {
      bVar1 = true;
      iVar3 = iVar11;
    }
    else {
      iVar3 = iVar24;
      if (iVar11 < iVar24) {
        iVar3 = 0;
      }
    }
    iVar11 = *(int *)(local_3c + uVar5 * 4);
    uVar32 = iVar3 * (uint)(iVar3 < iVar11) | iVar11 * (uint)(iVar11 <= iVar3);
    uVar4 = uVar4 + uVar32;
    *(uint *)(param_11 + uVar5 * 4) = uVar32;
    uVar32 = uVar5;
  }
  local_58 = iVar24 + 8;
  local_5c = param_2 + 2;
  local_60 = (int)&DAT_ram_02e88f34 - param_2;
  piVar18 = (int *)(param_11 + (local_34 - 1) * 4);
  uVar2 = local_34;
  while (uVar32 = uVar2 - 1, (int)local_4c < (int)uVar32) {
    iVar11 = *(int *)(param_1 + 0x18);
    iVar8 = (int)*(short *)(iVar11 + uVar15);
    iVar16 = (int)*(short *)(iVar11 + local_38);
    iVar3 = (int)*(short *)(iVar11 + uVar15 + -2);
    uVar5 = (uVar22 - uVar4) / (uint)(iVar8 - iVar16);
    iVar11 = iVar8 - iVar3;
    iVar8 = (uVar22 - uVar4) + (iVar16 - iVar8) * uVar5 + (iVar16 - iVar3);
    iVar16 = *piVar18 + uVar5 * iVar11 + iVar8 * (uint)(-1 < iVar8);
    iVar8 = *(int *)(puVar30 + uVar32 * 4);
    local_54 = piVar18;
    if ((int)(local_58 * (uint)(iVar8 <= local_58) | iVar8 * (uint)(local_58 < iVar8)) <= iVar16) {
      if (param_17 == 0) {
        local_70[0] = uVar15;
        local_70[1] = uVar19;
        local_70[2] = iVar16;
        local_64 = puVar30;
        iVar11 = FUN_ram_02d40260(param_16,1);
        uVar19 = local_70[1];
        if (iVar11 != 0) goto LAB_ram_02d36dda;
      }
      else {
        iVar8 = 0;
        if ((0x11 < (int)uVar2) && (iVar8 = 9, (int)uVar32 < param_18)) {
          iVar8 = 7;
        }
        if (((int)uVar2 <= local_5c) ||
           ((((iVar11 * iVar8 << (param_15 & 0x1f)) << 3) >> 4 < iVar16 && ((int)uVar32 <= param_19)
            ))) {
          local_44 = uVar19;
          FUN_ram_02d3492e(param_16,1,1);
          uVar19 = local_44;
          goto LAB_ram_02d36dda;
        }
        local_70[0] = uVar15;
        local_70[1] = uVar19;
        local_70[2] = iVar16;
        local_64 = puVar30;
        FUN_ram_02d3492e(param_16,0,1);
      }
      uVar4 = uVar4 + 8;
      iVar16 = local_70[2] + -8;
      uVar15 = local_70[0];
      uVar19 = local_70[1];
      puVar30 = local_64;
    }
    iVar11 = *local_54 + uVar19;
    if (uVar19 != 0) {
      uVar19 = (uint)*(byte *)(local_60 + uVar32);
    }
    uVar4 = (uVar4 - iVar11) + uVar19;
    if (iVar16 < iVar24) {
      *piVar18 = 0;
    }
    else {
      uVar4 = uVar4 + iVar24;
      *piVar18 = iVar24;
    }
    uVar15 = uVar15 - 2;
    piVar18 = piVar18 + -1;
    uVar2 = uVar32;
  }
  uVar22 = uVar22 + local_44;
LAB_ram_02d36dda:
  if ((int)uVar2 <= (int)param_2) {
    pcVar6 = "assertion failed: codedBands > start";
    uVar17 = 0x187;
    goto LAB_ram_02d36f08;
  }
  if (uVar19 == 0) {
    *param_7 = 0;
  }
  else if (param_17 == 0) {
    iVar11 = FUN_ram_02d402d6(param_16,(uVar2 + 1) - param_2);
    *param_7 = iVar11 + param_2;
  }
  else {
    uVar19 = *param_7;
    uVar19 = uVar2 * ((int)uVar2 < (int)uVar19) | uVar19 * ((int)uVar19 <= (int)uVar2);
    *param_7 = uVar19;
    FUN_ram_02d34a06(param_16,uVar19 - param_2,(uVar2 + 1) - param_2);
  }
  if ((int)param_2 < (int)*param_7) {
    if (iVar27 == 0) goto LAB_ram_02d36e56;
    if (param_17 != 0) {
      FUN_ram_02d3492e(param_16,*param_8,1);
      goto LAB_ram_02d36e5c;
    }
    iVar11 = FUN_ram_02d40260(param_16,1);
  }
  else {
    uVar22 = uVar22 + iVar27;
LAB_ram_02d36e56:
    iVar11 = 0;
  }
  *param_8 = iVar11;
LAB_ram_02d36e5c:
  psVar29 = (short *)(*(int *)(param_1 + 0x18) + uVar2 * 2);
  psVar7 = (short *)(*(int *)(param_1 + 0x18) + local_38);
  uVar19 = (uVar22 - uVar4) / (uint)((int)*psVar29 - (int)*psVar7);
  iVar11 = (uVar22 - uVar4) + ((int)*psVar7 - (int)*psVar29) * uVar19;
  piVar10 = (int *)(local_40 + param_11);
  psVar12 = psVar7;
  piVar18 = piVar10;
  do {
    psVar13 = psVar12 + 1;
    *piVar18 = *piVar18 + uVar19 * ((int)psVar12[1] - (int)*psVar12);
    piVar18 = piVar18 + 1;
    psVar12 = psVar13;
  } while (psVar29 != psVar13);
  piVar18 = piVar10;
  do {
    psVar12 = psVar7 + 1;
    iVar27 = (int)psVar7[1] - (int)*psVar7;
    uVar22 = iVar27 * (uint)(iVar27 < iVar11) | iVar11 * (uint)(iVar11 <= iVar27);
    *piVar18 = *piVar18 + uVar22;
    piVar18 = piVar18 + 1;
    iVar11 = iVar11 - uVar22;
    psVar7 = psVar12;
  } while (psVar29 != psVar12);
  uVar15 = 0;
  puVar21 = (uint *)(param_12 + local_40);
  iVar11 = 3;
  puVar31 = (uint *)(param_13 + local_40);
  uVar4 = 0;
  uVar32 = 1;
  piVar18 = (int *)0xffffffeb;
  iVar27 = 8;
  uVar19 = local_48 + 3;
LAB_ram_02d36eec:
  iVar8 = *piVar10;
  uVar22 = uVar15;
  piVar14 = piVar10;
  if (iVar8 < 0) {
    pcVar6 = "assertion failed: bits[j] >= 0";
    uVar17 = 0x1ba;
    goto LAB_ram_02d36f08;
  }
  do {
    iVar16 = local_38 + 2;
    iVar8 = iVar8 + uVar22;
    iVar24 = (int)*(short *)(*(int *)(param_1 + 0x18) + iVar16) -
             (int)*(short *)(*(int *)(param_1 + 0x18) + local_38) << (param_15 & 0x1f);
    if (iVar24 < 2) {
      iVar24 = iVar8 + param_14 * -8;
      uVar15 = iVar24 * (uint)((int)uVar4 <= iVar24) | uVar4 * (iVar24 < (int)uVar4);
      *piVar10 = iVar8 - uVar15;
      *puVar21 = uVar4;
      *puVar31 = uVar32;
    }
    else {
      iVar3 = iVar8 - *(int *)(local_3c + param_2 * 4);
      uVar15 = iVar3 * (uint)((int)uVar4 <= iVar3) | uVar4 * (iVar3 < (int)uVar4);
      iVar8 = iVar8 - uVar15;
      *piVar10 = iVar8;
      if (((param_14 == 2) && (iVar24 != 2)) && (*param_8 == 0)) {
        uVar5 = (uint)((int)param_2 < (int)*param_7);
      }
      else {
        uVar5 = 0;
      }
      uVar5 = param_14 * iVar24 + uVar5;
      iVar25 = uVar5 * (*(short *)(*(int *)(param_1 + 0x30) + local_38) + local_50);
      iVar3 = (iVar25 >> 1) + uVar5 * (int)piVar18;
      if (iVar24 == 2) {
        iVar3 = iVar3 + ((int)(uVar5 * 8) >> 2);
      }
      if (iVar8 + iVar3 < (int)(uVar5 * 0x10)) {
        iVar25 = iVar25 >> 2;
LAB_ram_02d36fb0:
        iVar3 = iVar3 + iVar25;
      }
      else if (iVar8 + iVar3 < (int)(uVar5 * iVar11 * 8)) {
        iVar25 = iVar25 >> 3;
        goto LAB_ram_02d36fb0;
      }
      iVar8 = iVar8 + iVar3 + uVar5 * 4;
      uVar9 = (iVar8 * (uint)((int)uVar4 <= iVar8) | uVar4 * (iVar8 < (int)uVar4)) / uVar5 >> 3;
      *puVar21 = uVar9;
      if (*piVar10 >> 3 < (int)(uVar9 * param_14)) {
        *puVar21 = (*piVar10 >> (local_48 & 0x1f)) >> 3;
      }
      uVar9 = *puVar21;
      uVar9 = iVar27 * (uint)(iVar27 < (int)uVar9) | uVar9 * ((int)uVar9 <= iVar27);
      *puVar21 = uVar9;
      *puVar31 = (int)(uVar9 * uVar5 * 8) < iVar3 + *piVar10 ^ 1;
      *piVar10 = *piVar10 + *puVar21 * param_14 * -8;
    }
    if (uVar15 != 0) {
      iVar24 = (int)uVar15 >> (uVar19 & 0x1f);
      iVar8 = 8 - *puVar21;
      uVar5 = iVar24 * (uint)(iVar24 < iVar8) | iVar8 * (uint)(iVar8 <= iVar24);
      iVar8 = uVar5 * param_14;
      uVar22 = iVar8 * 8 < (int)(uVar15 - uVar22) ^ 1;
      *puVar21 = *puVar21 + uVar5;
      uVar15 = uVar15 + iVar8 * -8;
      *puVar31 = uVar22;
    }
    piVar10 = piVar10 + 1;
    if (*piVar14 < 0) {
      pcVar6 = "assertion failed: bits[j] >= 0";
      uVar17 = 0x201;
    }
    else {
      uVar5 = *puVar21;
      puVar21 = puVar21 + 1;
      if ((int)uVar5 < 0) {
        pcVar6 = "assertion failed: ebits[j] >= 0";
        uVar17 = 0x202;
      }
      else {
        param_2 = param_2 + 1;
        puVar31 = puVar31 + 1;
        local_38 = iVar16;
        if (param_2 != uVar2) goto LAB_ram_02d36eec;
        uVar22 = 0;
        *param_10 = uVar15;
        piVar10 = (int *)(param_11 + uVar2 * 4);
        piVar14 = (int *)(uVar2 * 4 + param_12);
        uVar19 = uVar2;
        while( true ) {
          if ((int)local_34 <= (int)uVar19) {
            return uVar2;
          }
          iVar11 = (*piVar10 >> (local_48 & 0x1f)) >> 3;
          *piVar14 = iVar11;
          if (iVar11 * param_14 * 8 != *piVar10) break;
          *piVar10 = 0;
          piVar10 = piVar10 + 1;
          iVar11 = *piVar14;
          piVar14 = piVar14 + 1;
          *(uint *)(param_13 + uVar19 * 4) = (uint)(iVar11 < 1);
          uVar19 = uVar19 + 1;
        }
        pcVar6 = "assertion failed: C*ebits[j]<<BITRES == bits[j]";
        uVar17 = 0x20c;
      }
    }
LAB_ram_02d36f08:
    iVar8 = FUN_ram_02d31168(pcVar6,"celt/rate.c",uVar17);
    piVar10 = extraout_a2;
    puVar21 = extraout_a5;
    puVar31 = extraout_t3;
    iVar11 = extraout_t4;
    uVar19 = extraout_t5;
    iVar27 = extraout_t7;
    piVar14 = extraout_t8;
  } while( true );
}
