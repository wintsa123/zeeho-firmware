// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、ABS，操作全局量 LAB_0006656a、LAB_000666a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065fcc
// 地址：0x65fcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00066848) */
/* WARNING: Removing unreachable block (ram,0x00066854) */
/* WARNING: Removing unreachable block (ram,0x00066542) */
/* WARNING: Removing unreachable block (ram,0x00066660) */
/* WARNING: Removing unreachable block (ram,0x0006654a) */
/* WARNING: Removing unreachable block (ram,0x0006654e) */
/* WARNING: Removing unreachable block (ram,0x0006651e) */
/* WARNING: Removing unreachable block (ram,0x0006655a) */
/* WARNING: Removing unreachable block (ram,0x00066678) */
/* WARNING: Removing unreachable block (ram,0x00066562) */
/* WARNING: Removing unreachable block (ram,0x0006681a) */
/* WARNING: Removing unreachable block (ram,0x00066684) */
/* WARNING: Removing unreachable block (ram,0x0006668c) */
/* WARNING: Removing unreachable block (ram,0x00066694) */
/* WARNING: Removing unreachable block (ram,0x00066850) */
/* WARNING: Removing unreachable block (ram,0x0006683a) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_00065fcc(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined1 uVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fStack_1184;
  float local_1180;
  float local_117c;
  float fStack_1174;
  float local_1168;
  float local_1160 [4];
  float local_1150;
  float fStack_114c;
  float local_1148;
  float fStack_1144;
  float local_1140 [27];
  undefined4 local_10d4;
  float local_10d0 [26];
  float local_1068 [1024];
  float fStack_68;

  local_1168 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1180 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_117c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar13 = *(int *)(param_2 + 0x28);
  *param_1 = 0;
  param_1[1] = (int)local_1168;
  param_1[2] = (int)local_1180;
  param_1[3] = (int)local_117c;
  iVar13 = *(int *)(iVar13 + 0xe1c);
  param_1[4] = 0;
  param_1[5] = (int)local_1168;
  param_1[6] = 0;
  param_1[7] = (int)local_1168;
  iVar13 = param_5 * 0x247c + iVar13;
  param_1[8] = 0;
  param_1[9] = (int)local_1168;
  param_1[10] = 0;
  param_1[0xb] = (int)local_1168;
  param_1[0xc] = 0;
  param_1[0xd] = (int)local_1168;
  fStack_1184 = local_1168;
  fStack_1174 = local_1168;
  if (param_4 == 0) {
    if (param_6 == 2) goto LAB_0006656a;
    fVar36 = 0.0;
LAB_000666a8:
    iVar4 = *(int *)(iVar13 + 0x2410);
    if (iVar4 != 2) {
      *(undefined4 *)(iVar13 + 0x2410) = 0;
      goto LAB_00066582;
    }
    uVar11 = 3;
LAB_000666c0:
    *(undefined4 *)(iVar13 + 0x2410) = uVar11;
LAB_000666c8:
    bVar1 = *(byte *)(iVar13 + 0x240c);
    iVar19 = 8;
    param_1[5] = param_1[5] + 1;
    iVar15 = (int)((uint)bVar1 << 0x1e) >> 0x1f;
    iVar12 = iVar15 + 5;
    iVar4 = 2;
    if ((bVar1 & 4) == 0) {
      iVar12 = 6;
    }
    iVar9 = iVar12;
    if ((bVar1 & 8) == 0) {
      iVar9 = 7;
    }
    param_1[iVar15 + 6] = param_1[iVar15 + 6] + 1;
    iVar15 = iVar9;
    if ((bVar1 & 0x10) == 0) {
      iVar15 = 8;
    }
    param_1[iVar12 + 1] = param_1[iVar12 + 1] + 1;
    iVar12 = iVar15;
    if ((bVar1 & 0x20) == 0) {
      iVar12 = 9;
    }
    param_1[iVar9 + 1] = param_1[iVar9 + 1] + 1;
    iVar9 = iVar12;
    if ((bVar1 & 0x40) == 0) {
      iVar9 = 10;
    }
    param_1[iVar15 + 1] = param_1[iVar15 + 1] + 1;
    iVar10 = iVar9;
    if (-1 < (char)bVar1) {
      iVar10 = 0xb;
    }
    iVar15 = 0;
    param_1[iVar12 + 1] = param_1[iVar12 + 1] + 1;
    param_1[iVar9 + 1] = param_1[iVar9 + 1] + 1;
    param_1[iVar10 + 1] = param_1[iVar10 + 1] + 1;
  }
  else {
    pfVar14 = local_1068;
    fVar32 = *(float *)(param_4 + 0x2c);
    local_1160[0] = 0.0;
    local_1160[1] = local_1168;
    local_1160[2] = local_1180;
    local_1160[3] = local_117c;
    local_1150 = 0.0;
    fStack_114c = local_1168;
    local_1148 = 0.0;
    fStack_1144 = local_1168;
    fVar36 = *(float *)(param_4 + 0x58);
    pfVar3 = pfVar14;
    pfVar6 = (float *)(param_4 + 0x30);
    fVar34 = *(float *)(param_4 + 0x34);
    fVar35 = *(float *)(param_4 + 0x78);
    fVar37 = *(float *)(param_4 + 0x7c);
    fVar22 = *(float *)(param_4 + 0x68);
    fVar24 = *(float *)(param_4 + 0x6c);
    fVar25 = *(float *)(param_4 + 0x5c);
    fVar20 = *(float *)(param_4 + 0x48);
    fVar28 = *(float *)(param_4 + 0x4c);
    fVar30 = *(float *)(param_4 + 0x38);
    fVar31 = *(float *)(param_4 + 0x3c);
    fVar40 = *(float *)(param_4 + 100);
    fVar41 = *(float *)(param_4 + 0x74);
    fVar38 = *(float *)(param_4 + 0x44);
    fVar39 = *(float *)(param_4 + 0x54);
    do {
      fVar27 = fVar20;
      fVar23 = fVar22;
      fVar21 = fVar35;
      fVar2 = fVar36;
      fVar22 = pfVar6[0x14];
      fVar36 = fVar22 + fVar32;
      fVar32 = *pfVar6;
      fVar20 = pfVar6[0x10];
      fVar33 = pfVar6[4];
      fVar29 = pfVar6[8];
      fVar26 = pfVar6[0xc];
      *pfVar3 = (fVar39 + fVar36 * -1.730326e-17 + (fVar34 + fVar21) * -1.349528e-17 +
                 (fVar20 + fVar31) * -6.73278e-17 + (fVar38 + fVar23) * -3.0835e-17 +
                 (pfVar6[0xc] + fVar28) * -1.104424e-16 +
                (fVar30 + fVar41) * 0.0418072 + (fVar32 + fVar37) * -0.01703172 +
                (fVar24 + fVar33) * -0.0876324 + (fVar27 + fVar40) * 0.1863476 +
                (fVar25 + fVar29) * -0.627638) * 32768.0;
      pfVar3 = pfVar3 + 1;
      fVar36 = fVar25;
      pfVar6 = pfVar6 + 1;
      fVar34 = fVar30;
      fVar35 = fVar37;
      fVar37 = fVar22;
      fVar22 = fVar24;
      fVar24 = fVar20;
      fVar25 = fVar26;
      fVar20 = fVar28;
      fVar28 = fVar29;
      fVar30 = fVar31;
      fVar31 = fVar33;
      fVar40 = fVar23;
      fVar41 = fVar21;
      fVar38 = fVar27;
      fVar39 = fVar2;
    } while (pfVar3 != &fStack_68);
    pfVar3 = local_1140;
    fVar36 = *(float *)(iVar13 + 0x246c);
    pfVar6 = local_10d0;
    pfVar18 = (float *)(iVar13 + 0x2418);
    pfVar17 = local_1140 + 3;
    local_10d4 = *(undefined4 *)(iVar13 + 0x246c);
    local_10d0[0] = *(float *)(iVar13 + 0x2470);
    local_10d0[1] = (float)*(undefined4 *)(iVar13 + 0x2474);
    pfVar7 = local_1068;
    fVar34 = 0.0;
    local_1140[2] = *(float *)(iVar13 + 0x2474) / fVar36;
    local_1140[0] = fVar36 / *(float *)(iVar13 + 0x2464);
    fVar36 = fVar36 + *(float *)(iVar13 + 0x2470) + *(float *)(iVar13 + 0x2474);
    local_1140[1] = *(float *)(iVar13 + 0x2470) / *(float *)(iVar13 + 0x2468);
    uVar8 = 0;
    while( true ) {
      pfVar7 = pfVar7 + 0x2a;
      fVar35 = 1.0;
      pfVar16 = pfVar14;
      do {
        fVar37 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        if (fVar35 <= ABS(fVar37)) {
          fVar35 = ABS(fVar37);
        }
      } while (pfVar16 != pfVar7);
      pfVar6[2] = fVar35;
      pfVar14 = pfVar14 + 0x2a;
      fVar37 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      *pfVar18 = fVar35;
      pfVar18 = pfVar18 + 1;
      local_1160[uVar8 / 3] = fVar35 + fVar34;
      if (fVar35 <= fVar37) {
        if (fVar35 * 10.0 < fVar37) {
          fVar37 = fVar37 / (fVar35 * 10.0);
        }
        else {
          fVar37 = 0.0;
        }
        *pfVar17 = fVar37;
      }
      else {
        *pfVar17 = fVar35 / fVar37;
      }
      if (pfVar14 == local_1068 + 0x3f0) break;
      pfVar17 = pfVar17 + 1;
      fVar34 = local_1160[(uVar8 + 1) / 3];
      uVar8 = uVar8 + 1;
    }
    fVar34 = 0.0;
    uVar8 = 0;
    while( true ) {
      if (fVar34 == 0.0) {
        if (*(float *)(iVar13 + 0x2414) < *pfVar3) {
          local_1160[uVar8 / 3 - 10] =
               (float)((uVar8 - (((uint)((ulonglong)uVar8 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                                uVar8 / 3)) + 1);
        }
      }
      uVar8 = uVar8 + 1;
      pfVar3 = pfVar3 + 1;
      if (uVar8 == 0x1b) break;
      fVar34 = local_1160[uVar8 / 3 - 10];
    }
    if (fVar36 <= local_1160[0]) {
      fVar34 = local_1160[0];
    }
    else {
      fVar34 = fVar36;
    }
    if (((fVar34 < 40000.0) && (fVar36 < local_1160[0] * 1.7)) && (local_1160[0] < fVar36 * 1.7)) {
      fStack_1184 = 0.0;
    }
    if (local_1160[0] <= local_1160[1]) {
      fVar36 = local_1160[1];
    }
    else {
      fVar36 = local_1160[0];
    }
    if (((40000.0 <= fVar36) || (local_1160[1] * 1.7 <= local_1160[0])) ||
       (local_1160[0] * 1.7 <= local_1160[1])) {
      fVar36 = (float)((int)fStack_1184 + (int)local_1180);
    }
    else {
      local_1180 = 0.0;
      fVar36 = fStack_1184;
    }
    if (local_1160[1] <= local_1160[2]) {
      fVar34 = local_1160[2];
    }
    else {
      fVar34 = local_1160[1];
    }
    if (((40000.0 <= fVar34) || (local_1160[2] * 1.7 <= local_1160[1])) ||
       (local_1160[1] * 1.7 <= local_1160[2])) {
      fVar36 = (float)((int)fVar36 + (int)local_117c);
    }
    else {
      local_117c = 0.0;
    }
    if (local_1160[3] <= local_1150) {
      fVar34 = local_1150;
    }
    else {
      fVar34 = local_1160[3];
    }
    if (((40000.0 <= fVar34) || (local_1150 * 1.7 <= local_1160[3])) ||
       (local_1160[3] * 1.7 <= local_1150)) {
      fVar36 = (float)((int)fVar36 + (int)local_1168);
    }
    else {
      fStack_1174 = 0.0;
    }
    if (local_1148 <= fStack_1144) {
      fVar34 = fStack_1144;
    }
    else {
      fVar34 = local_1148;
    }
    if (((40000.0 <= fVar34) || (fStack_1144 * 1.7 <= local_1148)) ||
       (local_1148 * 1.7 <= fStack_1144)) {
      fVar36 = (float)((int)fVar36 + (int)local_1168);
    }
    else {
      local_1168 = 0.0;
    }
    if (*(int *)(iVar13 + 0x2478) != 3 && fVar36 == 0.0) {
      fVar36 = local_1168;
      goto LAB_000666a8;
    }
    if (fStack_1184 == 0.0) {
      fVar36 = local_117c;
      if (local_1180 == 0.0) goto LAB_0006664c;
    }
    else {
      if (local_1180 != 0.0) {
        local_1180 = 0.0;
      }
LAB_0006664c:
      fVar36 = local_1180;
      if (local_117c == 0.0) goto LAB_0006656a;
    }
    if (fVar36 != 0.0) {
      local_117c = 0.0;
    }
LAB_0006656a:
    iVar4 = *(int *)(iVar13 + 0x2410);
    fVar36 = local_1168;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar13 + 0x2410) = 2;
      iVar4 = 1;
    }
    else {
      if (iVar4 == 3) {
        uVar11 = 2;
        goto LAB_000666c0;
      }
      *(undefined4 *)(iVar13 + 0x2410) = 2;
      if (iVar4 == 2) goto LAB_000666c8;
    }
LAB_00066582:
    iVar19 = 1;
    param_1[5] = 1;
    iVar15 = 0;
    if (iVar4 != 1) {
      iVar15 = 1;
    }
  }
  if (fStack_1184 == 0.0) {
    if (local_1180 == 0.0) {
      if (local_117c == 0.0) {
        if (fStack_1174 == 0.0) {
          if (local_1168 == 0.0) {
            uVar5 = 0xb6;
            goto LAB_000665d6;
          }
          iVar12 = 8;
        }
        else {
          iVar12 = 5;
        }
      }
      else {
        iVar12 = 3;
      }
    }
    else {
      iVar12 = 2;
    }
  }
  else {
    iVar12 = 1;
  }
  uVar5 = (&DAT_003eaaac)[iVar12];
LAB_000665d6:
  *param_1 = iVar4;
  *(undefined1 *)(iVar13 + 0x240c) = uVar5;
  param_1[3] = iVar15;
  param_1[4] = iVar19;
  *(float *)(iVar13 + 0x2478) = fVar36;
  param_1[1] = param_6;
  return param_1;
}
