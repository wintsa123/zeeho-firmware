// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448680、DAT_00448688，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001cf97c
// 地址：0x1cf97c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001cf97c(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  ushort *puVar28;
  bool bVar29;
  int local_80;
  uint local_70;
  char *local_68;
  int local_48 [9];

  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_80 = param_2;
  if (0xb < param_2) {
    local_80 = 0xc;
  }
  local_80 = local_80 + 4;
  local_68 = &DAT_00448680;
  local_70 = 0;
  puVar28 = (ushort *)(param_1 + -2);
  do {
    pcVar9 = local_68;
    piVar19 = local_48;
    do {
      if (1 < local_80) {
        iVar15 = (int)(short)puVar28[0x11] * (int)(short)*pcVar9 + *piVar19;
        if ((((3 < local_80) &&
             (iVar15 = (int)(short)puVar28[0x31] * (int)(short)pcVar9[0x80] + iVar15, 5 < local_80))
            && (iVar15 = (int)(short)puVar28[0x51] * (int)(short)pcVar9[0x100] + iVar15,
               7 < local_80)) &&
           (((iVar15 = (int)(short)puVar28[0x71] * (int)(short)pcVar9[0x180] + iVar15, 9 < local_80
             && (iVar15 = (int)(short)puVar28[0x91] * (int)(short)pcVar9[0x200] + iVar15,
                0xb < local_80)) &&
            (iVar15 = (int)(short)puVar28[0xb1] * (int)(short)pcVar9[0x280] + iVar15, 0xd < local_80
            )))) {
          cVar1 = pcVar9[0x300];
          uVar25 = puVar28[0xd1];
          iVar15 = (int)(short)uVar25 * (int)(short)cVar1 + iVar15;
          if (local_80 == 0x10) {
            cVar1 = pcVar9[0x380];
            uVar25 = puVar28[0xf1];
          }
          if (local_80 == 0x10) {
            iVar15 = (int)(short)uVar25 * (int)(short)cVar1 + iVar15;
          }
        }
        *piVar19 = iVar15;
      }
      pcVar9 = pcVar9 + 1;
      piVar19 = piVar19 + 1;
    } while (pcVar9 != &DAT_00448688);
    uVar25 = puVar28[0x61];
    uVar2 = puVar28[0x21];
    uVar3 = puVar28[0xa1];
    iVar15 = (short)puVar28[0x41] * 0x53 + (short)puVar28[0xc1] * 0x24;
    uVar4 = puVar28[0xe1];
    iVar20 = ((int)(short)puVar28[1] + (int)(short)puVar28[0x81]) * 0x40;
    iVar16 = iVar20 + iVar15;
    iVar23 = (short)uVar4 * 0x12 + (short)uVar3 * 0x32 + (short)uVar2 * 0x59 + (short)uVar25 * 0x4b;
    iVar21 = (short)puVar28[0x41] * 0x24 + (short)puVar28[0xc1] * -0x53;
    iVar27 = iVar16 + iVar23;
    iVar26 = iVar27 + 0x40;
    iVar12 = (short)uVar4 * -0x59 +
             (short)uVar3 * 0x4b + (short)uVar2 * 0x12 + (short)uVar25 * -0x32;
    iVar20 = iVar20 - iVar15;
    iVar17 = ((int)(short)puVar28[1] - (int)(short)puVar28[0x81]) * 0x40;
    iVar13 = (short)uVar4 * 0x4b + (short)uVar3 * 0x12 + (short)uVar2 * 0x32 + (short)uVar25 * -0x59
    ;
    iVar15 = iVar26 >> 7;
    iVar10 = (short)uVar4 * -0x32 +
             (short)uVar3 * -0x59 + (short)uVar2 * 0x4b + (short)uVar25 * -0x12;
    iVar18 = iVar17 + iVar21;
    iVar17 = iVar17 - iVar21;
    iVar16 = iVar16 - iVar23;
    iVar21 = iVar20 + iVar12;
    iVar20 = iVar20 - iVar12;
    iVar12 = iVar18 + iVar10;
    iVar18 = iVar18 - iVar10;
    iVar10 = iVar17 + iVar13;
    iVar17 = iVar17 - iVar13;
    if ((iVar15 + 0x8000U & 0xffff0000) == 0) {
      uVar25 = (ushort)iVar15;
    }
    else {
      uVar25 = (ushort)(iVar26 >> 0x1f) ^ 0x7fff;
    }
    puVar28[1] = uVar25;
    uVar14 = iVar27 + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0xf1] = (ushort)uVar14;
    iVar13 = iVar8 + iVar12 + 0x40;
    iVar15 = iVar13 >> 7;
    if ((iVar15 + 0x8000U & 0xffff0000) == 0) {
      uVar25 = (ushort)iVar15;
    }
    else {
      uVar25 = (ushort)(iVar13 >> 0x1f) ^ 0x7fff;
    }
    puVar28[0x11] = uVar25;
    uVar14 = (iVar12 - iVar8) + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0xe1] = (ushort)uVar14;
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8) + iVar10 + 0x40;
    iVar12 = iVar15 >> 7;
    if ((iVar12 + 0x8000U & 0xffff0000) == 0) {
      uVar25 = (ushort)iVar12;
    }
    else {
      uVar25 = (ushort)(iVar15 >> 0x1f) ^ 0x7fff;
    }
    puVar28[0x21] = uVar25;
    uVar14 = (iVar10 - *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8)) + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0xd1] = (ushort)uVar14;
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc) + iVar21 + 0x40;
    iVar10 = iVar15 >> 7;
    if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
      uVar25 = (ushort)iVar10;
    }
    else {
      uVar25 = (ushort)(iVar15 >> 0x1f) ^ 0x7fff;
    }
    puVar28[0x31] = uVar25;
    uVar14 = (iVar21 - *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc)) + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0xc1] = (ushort)uVar14;
    iVar15 = iVar20 + 0x40;
    iVar10 = iVar15 >> 7;
    if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
      uVar25 = (ushort)iVar10;
    }
    else {
      uVar25 = (ushort)(iVar15 >> 0x1f) ^ 0x7fff;
    }
    puVar28[0x41] = uVar25;
    uVar14 = iVar20 + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0xb1] = (ushort)uVar14;
    iVar15 = iVar8 + iVar17 + 0x40;
    uVar14 = (iVar17 - iVar8) + 0x40;
    iVar10 = iVar15 >> 7;
    if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
      uVar25 = (ushort)iVar10;
    }
    else {
      uVar25 = (ushort)(iVar15 >> 0x1f) ^ 0x7fff;
    }
    puVar28[0x51] = uVar25;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0xa1] = (ushort)uVar14;
    iVar15 = iVar18 + 0x40;
    iVar10 = iVar15 >> 7;
    if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
      uVar25 = (ushort)iVar10;
    }
    else {
      uVar25 = (ushort)(iVar15 >> 0x1f) ^ 0x7fff;
    }
    puVar28[0x61] = uVar25;
    uVar14 = iVar18 + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0x91] = (ushort)uVar14;
    uVar14 = iVar8 + iVar16 + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0x71] = (ushort)uVar14;
    uVar14 = (iVar16 - iVar8) + 0x40;
    uVar22 = (int)uVar14 >> 7;
    bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
    if (bVar29) {
      uVar14 = (uint)(short)uVar22;
    }
    else {
      uVar22 = 0x7fff;
    }
    if (!bVar29) {
      uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
    }
    puVar28[0x81] = (ushort)uVar14;
    if ((local_80 != 0x10) && (local_70 != 0 && (local_70 & 3) == 0)) {
      local_80 = local_80 + -4;
    }
    local_70 = local_70 + 1;
    puVar28 = puVar28 + 1;
  } while (local_70 != 0x10);
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar15 = param_1 + 0x20;
  do {
    while( true ) {
      pcVar9 = local_68;
      piVar19 = local_48;
      do {
        if (1 < param_2) {
          iVar10 = (int)*(short *)(iVar15 + -0x1e) * (int)(short)*pcVar9 + *piVar19;
          if (((((3 < param_2) &&
                (iVar10 = (int)*(short *)(iVar15 + -0x1a) * (int)(short)pcVar9[0x80] + iVar10,
                5 < param_2)) &&
               (iVar10 = (int)*(short *)(iVar15 + -0x16) * (int)(short)pcVar9[0x100] + iVar10,
               7 < param_2)) &&
              ((iVar10 = (int)*(short *)(iVar15 + -0x12) * (int)(short)pcVar9[0x180] + iVar10,
               9 < param_2 &&
               (iVar10 = (int)*(short *)(iVar15 + -0xe) * (int)(short)pcVar9[0x200] + iVar10,
               0xb < param_2)))) &&
             (iVar10 = (int)*(short *)(iVar15 + -10) * (int)(short)pcVar9[0x280] + iVar10,
             0xd < param_2)) {
            cVar1 = pcVar9[0x300];
            sVar11 = *(short *)(iVar15 + -6);
            iVar10 = (int)sVar11 * (int)(short)cVar1 + iVar10;
            if (0xf < param_2) {
              cVar1 = pcVar9[0x380];
              sVar11 = *(short *)(iVar15 + -2);
            }
            if (0xf < param_2) {
              iVar10 = (int)sVar11 * (int)(short)cVar1 + iVar10;
            }
          }
          *piVar19 = iVar10;
        }
        pcVar9 = pcVar9 + 1;
        piVar19 = piVar19 + 1;
      } while (pcVar9 != &DAT_00448688);
      sVar11 = *(short *)(iVar15 + -0x14);
      sVar5 = *(short *)(iVar15 + -0x1c);
      sVar6 = *(short *)(iVar15 + -0xc);
      sVar7 = *(short *)(iVar15 + -4);
      iVar18 = ((int)*(short *)(iVar15 + -0x20) + (int)*(short *)(iVar15 + -0x10)) * 0x40;
      iVar20 = *(short *)(iVar15 + -0x18) * 0x53 + *(short *)(iVar15 + -8) * 0x24;
      iVar13 = ((int)*(short *)(iVar15 + -0x20) - (int)*(short *)(iVar15 + -0x10)) * 0x40;
      iVar16 = sVar7 * 0x12 + sVar6 * 0x32 + sVar5 * 0x59 + sVar11 * 0x4b;
      iVar21 = iVar18 + iVar20;
      iVar23 = iVar21 + iVar16;
      uVar24 = iVar23 + 0x800;
      iVar17 = *(short *)(iVar15 + -0x18) * 0x24 + *(short *)(iVar15 + -8) * -0x53;
      iVar10 = sVar7 * -0x59 + sVar6 * 0x4b + sVar5 * 0x12 + sVar11 * -0x32;
      iVar26 = sVar7 * -0x32 + sVar6 * -0x59 + sVar5 * 0x4b + sVar11 * -0x12;
      iVar12 = sVar7 * 0x4b + sVar6 * 0x12 + sVar5 * 0x32 + sVar11 * -0x59;
      uVar22 = (int)uVar24 >> 0xc;
      iVar21 = iVar21 - iVar16;
      iVar18 = iVar18 - iVar20;
      uVar14 = uVar22 + 0x8000;
      iVar16 = iVar18 + iVar10;
      iVar18 = iVar18 - iVar10;
      bVar29 = (uVar14 & 0xffff0000) != 0;
      iVar10 = iVar13 + iVar17;
      iVar13 = iVar13 - iVar17;
      if (bVar29) {
        uVar22 = uVar24;
      }
      iVar17 = iVar13 + iVar12;
      iVar13 = iVar13 - iVar12;
      if (bVar29) {
        uVar14 = 0x7fff;
      }
      else {
        uVar22 = (uint)(short)uVar22;
      }
      if (bVar29) {
        uVar22 = uVar14 ^ (int)uVar22 >> 0x1f;
      }
      *(short *)(iVar15 + -0x20) = (short)uVar22;
      iVar12 = iVar10 + iVar26;
      iVar10 = iVar10 - iVar26;
      uVar14 = iVar23 + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -2) = (short)uVar14;
      iVar20 = iVar8 + iVar12 + 0x800;
      iVar23 = iVar20 >> 0xc;
      if ((iVar23 + 0x8000U & 0xffff0000) == 0) {
        uVar25 = (ushort)iVar23;
      }
      else {
        uVar25 = (ushort)(iVar20 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar15 + -0x1e) = uVar25;
      uVar14 = (iVar12 - iVar8) + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -4) = (short)uVar14;
      iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8) + iVar17 + 0x800;
      iVar20 = iVar12 >> 0xc;
      if ((iVar20 + 0x8000U & 0xffff0000) == 0) {
        uVar25 = (ushort)iVar20;
      }
      else {
        uVar25 = (ushort)(iVar12 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar15 + -0x1c) = uVar25;
      uVar14 = (iVar17 - *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8)) + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -6) = (short)uVar14;
      uVar14 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc) + iVar16 + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -0x1a) = (short)uVar14;
      uVar14 = (iVar16 - *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc)) + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -8) = (short)uVar14;
      uVar14 = iVar18 + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -0x18) = (short)uVar14;
      uVar14 = iVar18 + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -10) = (short)uVar14;
      iVar12 = iVar8 + iVar13 + 0x800;
      uVar14 = (iVar13 - iVar8) + 0x800;
      iVar13 = iVar12 >> 0xc;
      if ((iVar13 + 0x8000U & 0xffff0000) == 0) {
        uVar25 = (ushort)iVar13;
      }
      else {
        uVar25 = (ushort)(iVar12 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar15 + -0x16) = uVar25;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -0xc) = (short)uVar14;
      iVar12 = iVar10 + 0x800;
      iVar13 = iVar12 >> 0xc;
      if ((iVar13 + 0x8000U & 0xffff0000) == 0) {
        uVar25 = (ushort)iVar13;
      }
      else {
        uVar25 = (ushort)(iVar12 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar15 + -0x14) = uVar25;
      uVar14 = iVar10 + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -0xe) = (short)uVar14;
      uVar14 = iVar8 + iVar21 + 0x800;
      uVar22 = (int)uVar14 >> 0xc;
      bVar29 = (uVar22 + 0x8000 & 0xffff0000) == 0;
      if (bVar29) {
        uVar14 = (uint)(short)uVar22;
      }
      else {
        uVar22 = 0x7fff;
      }
      if (!bVar29) {
        uVar14 = uVar22 ^ (int)uVar14 >> 0x1f;
      }
      *(short *)(iVar15 + -0x12) = (short)uVar14;
      iVar12 = (iVar21 - iVar8) + 0x800;
      iVar10 = iVar12 >> 0xc;
      if ((iVar10 + 0x8000U & 0xffff0000) != 0) break;
      iVar12 = iVar15 + 0x20;
      *(short *)(iVar15 + -0x10) = (short)iVar10;
      iVar15 = iVar12;
      if (param_1 + 0x220 == iVar12) {
        return;
      }
    }
    *(ushort *)(iVar15 + -0x10) = (ushort)(iVar12 >> 0x1f) ^ 0x7fff;
    iVar15 = iVar15 + 0x20;
  } while (iVar15 != param_1 + 0x220);
  return;
}
