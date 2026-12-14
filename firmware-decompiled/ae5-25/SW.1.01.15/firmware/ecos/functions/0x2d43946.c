// 功能：内部函数：作为内部辅助例程执行数据处理；调用 silk_RSHIFT、FUN_ram_02d31168、FUN_ram_02d4437a、FUN_ram_02d39948、FUN_ram_02d43896，使用字符串 "assertion failed: psEncC->frame_length == 8 *…"，并访问全局量 LAB_ram_02d43998，根据条件分支处理。
// 名称：FUN_ram_02d43946
// 地址：0x2d43946
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d43946(int param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  undefined4 uVar8;
  short *psVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int extraout_a4;
  int *piVar13;
  int iVar14;
  int iVar15;
  int unaff_s3;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  short sStack_6a;
  int local_68;
  uint *local_64;
  uint local_60 [4];
  int local_50 [4];
  int local_40 [4];

  iVar12 = *(int *)(param_1 + 0x11e8);
  local_64 = (uint *)param_2;
  if (iVar12 < 0x141) {
    unaff_s3 = iVar12 >> 3;
    if (iVar12 == unaff_s3 << 3) goto LAB_ram_02d43998;
    pcVar3 = "assertion failed: psEncC->frame_length == 8 * silk_RSHIFT( psEncC->frame_length, 3 )";
    uVar8 = 0x6a;
  }
  else {
    pcVar3 = "assertion failed: MAX_FRAME_LENGTH >= psEncC->frame_length";
    uVar8 = 0x68;
  }
  FUN_ram_02d31168(pcVar3,"silk/VAD.c",uVar8);
  iVar12 = extraout_a4;
LAB_ram_02d43998:
  iVar16 = iVar12 >> 2;
  iVar14 = unaff_s3 + iVar16;
  iVar17 = iVar14 + unaff_s3;
  local_40[3] = iVar17 + iVar16;
  local_40[0] = 0;
  iVar6 = -((local_40[3] + (iVar12 >> 1)) * 2 + 8U & 0xfffffff8);
  local_40[1] = iVar14;
  local_40[2] = iVar17;
  FUN_ram_02d4437a(local_64,param_1 + 0x24,(int)local_60 + iVar6 + -8,
                   (int)local_60 + local_40[3] * 2 + iVar6 + -8);
  FUN_ram_02d4437a((int)local_60 + iVar6 + -8,param_1 + 0x2c,(int)local_60 + iVar6 + -8,
                   (int)local_60 + iVar17 * 2 + iVar6 + -8,iVar12 >> 1);
  FUN_ram_02d4437a((int)local_60 + iVar6 + -8,param_1 + 0x34,(int)local_60 + iVar6 + -8,
                   (int)local_60 + iVar14 * 2 + iVar6 + -8,iVar16);
  psVar9 = (short *)((int)local_60 + unaff_s3 * 2 + iVar6 + -8);
  sVar2 = psVar9[-1];
  iVar12 = unaff_s3 + -1;
  psVar9[-1] = sVar2 >> 1;
  while (psVar9 = psVar9 + -1, 0 < iVar12) {
    iVar12 = iVar12 + -1;
    sVar7 = *(short *)((int)local_60 + iVar12 * 2 + iVar6 + -8) >> 1;
    *(short *)((int)local_60 + iVar12 * 2 + iVar6 + -8) = sVar7;
    *psVar9 = *psVar9 - sVar7;
  }
  *(short *)((int)local_60 + iVar6 + -8) =
       *(short *)((int)local_60 + iVar6 + -8) - *(short *)(param_1 + 0x5c);
  *(short *)(param_1 + 0x5c) = sVar2 >> 1;
  iVar14 = *(int *)(param_1 + 0x11e8);
  puVar19 = (uint *)(param_1 + 0x3c);
  iVar12 = 0;
  puVar10 = local_60;
  do {
    iVar16 = 4 - iVar12;
    iVar16 = (iVar14 >> (iVar16 * (uint)(iVar16 < 3) & 0x1f | (uint)(2 < iVar16) * 3)) >> 2;
    iVar17 = 0;
    *puVar10 = *puVar19;
    iVar15 = 0;
    do {
      uVar11 = 0;
      for (iVar18 = 0; iVar18 < iVar16; iVar18 = iVar18 + 1) {
        iVar4 = (int)*(short *)((int)local_60 +
                               (local_40[iVar12] + iVar18 + iVar15) * 2 + iVar6 + -8) >> 3;
        uVar11 = uVar11 + iVar4 * iVar4;
      }
      uVar5 = uVar11;
      if (iVar17 == 3) {
        uVar5 = (int)uVar11 >> 1;
      }
      uVar5 = *puVar10 + uVar5;
      if ((int)uVar5 < 0) {
        uVar5 = 0x7fffffff;
      }
      iVar17 = iVar17 + 1;
      *puVar10 = uVar5;
      iVar15 = iVar15 + iVar16;
    } while (iVar17 != 4);
    iVar12 = iVar12 + 1;
    *puVar19 = uVar11;
    puVar19 = puVar19 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar12 != 4);
  iVar6 = *(int *)(param_1 + 0x90);
  iVar12 = 0;
  if (iVar6 < 1000) {
    iVar12 = 0x7fff / ((iVar6 >> 4) + 1);
    *(int *)(param_1 + 0x90) = iVar6 + 1;
  }
  puVar19 = (uint *)(param_1 + 0x60);
  piVar13 = (int *)(param_1 + 0x70);
  iVar6 = 0;
  puVar10 = puVar19;
  do {
    uVar11 = *puVar10;
    iVar14 = local_60[iVar6] + piVar13[4];
    if (iVar14 < 0) {
      iVar14 = 0x7fffffff;
    }
    uVar5 = 0x7fffffff / iVar14;
    if ((int)(uVar11 << 3) < iVar14) {
      iVar14 = 0x80;
    }
    else if (iVar14 < (int)uVar11) {
      iVar14 = 0x400;
    }
    else {
      uVar11 = ((int)((uVar5 & 0xffff) * (int)(short)uVar11) >> 0x10) +
               ((int)uVar5 >> 0x10) * (int)(short)uVar11 + uVar5 * (((int)uVar11 >> 0xf) + 1 >> 1);
      iVar14 = ((uVar11 & 0xffff) >> 5) + ((int)uVar11 >> 0x10) * 0x800;
    }
    uVar5 = uVar5 - *piVar13;
    iVar14 = (int)(short)((short)iVar14 * (ushort)(iVar12 <= iVar14) |
                         (short)iVar12 * (ushort)(iVar14 < iVar12));
    iVar6 = iVar6 + 1;
    iVar14 = ((int)((uVar5 & 0xffff) * iVar14) >> 0x10) + ((int)uVar5 >> 0x10) * iVar14 + *piVar13;
    *piVar13 = iVar14;
    piVar13 = piVar13 + 1;
    iVar14 = 0x7fffffff / iVar14;
    *puVar10 = iVar14 * (uint)(iVar14 < 0xffffff) | (uint)(0xfffffe < iVar14) * 0xffffff;
    puVar10 = puVar10 + 1;
  } while (iVar6 != 4);
  iVar6 = 0;
  local_64 = puVar19;
  iVar14 = 0;
  iVar12 = 0;
  do {
    uVar11 = local_60[iVar14];
    uVar5 = *local_64;
    local_64 = local_64 + 1;
    iVar16 = uVar11 - uVar5;
    if (iVar16 < 1) {
      local_50[iVar14] = 0x100;
    }
    else {
      if (uVar11 >> 0x17 == 0) {
        uVar11 = uVar11 << 8;
      }
      else {
        uVar5 = (int)uVar5 >> 8;
      }
      local_68 = iVar16;
      local_50[iVar14] = (int)uVar11 / (int)(uVar5 + 1);
      sVar2 = FUN_ram_02d39948(local_50[iVar14]);
      iVar16 = local_68;
      sVar2 = sVar2 + -0x400;
      iVar17 = (int)sVar2;
      iVar6 = iVar6 + iVar17 * iVar17;
      if (local_68 < 0x100000) {
        local_68 = iVar17;
        iVar16 = FUN_ram_02d43896(iVar16);
        sVar2 = (short)((iVar16 << 6 & 0xffffU) * local_68 >> 0x10) +
                (short)((uint)(iVar16 << 6) >> 0x10) * (short)local_68;
      }
      iVar12 = iVar12 + ((int)(((&DAT_ram_02e8bb50)[iVar14] & 0xffff) * (int)sVar2) >> 0x10) +
                        ((int)(&DAT_ram_02e8bb50)[iVar14] >> 0x10) * (int)sVar2;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 != 4);
  sVar2 = FUN_ram_02d43896(iVar6 / 4);
  uVar11 = FUN_ram_02d44c54(((short)(sVar2 * 3) * 45000 >> 0x10) + -0x80);
  iVar12 = FUN_ram_02d44c54(iVar12);
  *(int *)(param_1 + 0x1268) = (iVar12 + -0x4000) * 2;
  iVar6 = 0;
  iVar12 = 0;
  do {
    iVar14 = iVar12 + 1;
    uVar5 = *puVar19;
    puVar19 = puVar19 + 1;
    iVar6 = iVar6 + iVar14 * ((int)(local_60[iVar12] - uVar5) >> 4);
    iVar12 = iVar14;
  } while (iVar14 != 4);
  iVar14 = *(int *)(param_1 + 0x11e0);
  iVar12 = *(int *)(param_1 + 0x11e8);
  if (iVar12 == iVar14 * 0x14) {
    iVar6 = iVar6 >> 1;
  }
  if (iVar6 < 1) {
    uVar11 = (int)uVar11 >> 1;
  }
  else if (iVar6 < 0x4000) {
    iVar6 = FUN_ram_02d43896(iVar6 << 0x10);
    uVar11 = ((int)((iVar6 + 0x8000U & 0xffff) * (int)(short)uVar11) >> 0x10) +
             ((int)(iVar6 + 0x8000U) >> 0x10) * (int)(short)uVar11;
  }
  iVar6 = (int)uVar11 >> 7;
  *(uint *)(param_1 + 0x11b4) = iVar6 * (uint)(iVar6 < 0xff) | (uint)(0xfe < iVar6) * 0xff;
  iVar6 = (int)(short)((short)((int)(short)uVar11 * (uVar11 & 0xffff) >> 0x10) +
                      (short)(uVar11 >> 0x10) * (short)uVar11) << 0xc;
  iVar16 = iVar6 >> 0x10;
  if (iVar12 == iVar14 * 10) {
    iVar16 = iVar6 >> 0x11;
  }
  iVar12 = 0;
  piVar13 = (int *)(param_1 + 0x4c);
  do {
    piVar1 = local_50 + iVar12;
    iVar12 = iVar12 + 1;
    uVar11 = *piVar1 - *piVar13;
    *piVar13 = ((int)((uVar11 & 0xffff) * iVar16) >> 0x10) + ((int)uVar11 >> 0x10) * iVar16 +
               *piVar13;
    iVar6 = FUN_ram_02d39948();
    iVar6 = FUN_ram_02d44c54((iVar6 + -0x400) * 3 + -0x800 >> 4);
    piVar13[0x483] = iVar6;
    piVar13 = piVar13 + 1;
  } while (iVar12 != 4);
  return 0;
}
