// 功能：实现 _gfortran_mmaxloc0_4_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_4_i2
// 地址：0x27274
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_4_i2(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  short sVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  short *psVar24;
  bool bVar25;
  uint local_140;
  undefined4 local_11c;
  int local_118 [8];
  int *piStack_f8;
  int iStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar18 = (int)*(char *)(param_2 + 4);
    iStack_f4 = param_4;
    if (iVar18 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_f8 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar18 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_f8 = (int *)FUN_000229a8(iVar18,4);
      *param_1 = (int)piStack_f8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      piStack_f8 = (int *)*param_1;
    }
    iVar2 = param_1[6];
    piVar22 = &iStack_68;
    piVar7 = &iStack_a4;
    piVar3 = &iStack_e0;
    puVar10 = param_2;
    iVar23 = 0;
    while( true ) {
      iVar6 = puVar10[6];
      iVar4 = (puVar10[8] + 1) - puVar10[7];
      piVar3 = piVar3 + 1;
      *piVar3 = 0;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar4;
      piVar22 = piVar22 + 1;
      *piVar22 = iVar6;
      if (iVar4 < 1) {
        iVar23 = 0;
        do {
          iVar23 = iVar23 + 1;
          *piStack_f8 = 0;
          piStack_f8 = piStack_f8 + iVar2;
        } while (iVar18 != iVar23);
        return;
      }
      puVar10 = puVar10 + 3;
      if (iVar18 == iVar23 + 1) break;
      iVar23 = iVar23 + 1;
    }
    psVar24 = (short *)*param_2;
    iVar4 = 0;
    piVar7 = piStack_f8;
    do {
      bVar25 = iVar23 != iVar4;
      *piVar7 = 1;
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + iVar2;
    } while (bVar25);
    if (psVar24 == (short *)0x0) {
      return;
    }
    sVar9 = -0x8000;
    piStack_ec = local_dc;
    iStack_f0 = local_64[0];
    piStack_e4 = local_dc + iVar18;
    piStack_e8 = local_64 + 1;
    do {
      iVar18 = local_dc[0];
      if (iStack_f4 == 0) {
        psVar8 = psVar24;
        do {
          sVar1 = *psVar8;
          if (sVar9 < sVar1) {
            piVar7 = local_dc;
            piVar3 = piStack_f8;
            iVar4 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar3 = iVar4 + 1;
              piVar3 = piVar3 + iVar2;
              sVar9 = sVar1;
              if (piStack_e4 == piVar7) break;
              iVar4 = *piVar7;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          psVar8 = psVar8 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        psVar8 = psVar24;
        do {
          sVar1 = *psVar8;
          if (sVar9 <= sVar1) {
            piVar7 = local_dc;
            piVar3 = piStack_f8;
            iVar4 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar3 = iVar4 + 1;
              piVar3 = piVar3 + iVar2;
              sVar9 = sVar1;
              if (piStack_e4 == piVar7) break;
              iVar4 = *piVar7;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          psVar8 = psVar8 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      psVar24 = (short *)(local_64[0] * 2 * (local_a0[0] - iVar18) + (int)psVar24);
      iVar6 = 0;
      iVar18 = local_a0[0];
      piVar7 = local_dc;
      iVar4 = local_64[0];
      piVar3 = local_64 + 1;
      do {
        bVar25 = iVar6 == iVar23;
        iVar17 = iVar18 * iVar4;
        iVar6 = iVar6 + 1;
        piVar22 = piVar7 + 1;
        *piVar7 = 0;
        if (bVar25) {
          return;
        }
        iVar4 = *piVar3;
        iVar21 = *piVar22;
        iVar18 = local_a0[iVar6];
        *piVar22 = iVar21 + 1;
        psVar24 = psVar24 + (iVar4 - iVar17);
        piVar7 = piVar22;
        piVar3 = piVar3 + 1;
      } while (iVar21 + 1 == iVar18);
    } while( true );
  }
  iVar18 = (int)*(char *)(param_2 + 4);
  if (iVar18 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar18 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar23 = FUN_000229a8(iVar18,4);
    *param_1 = iVar23;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar23 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar11 = iVar23 - 1;
  uVar15 = iVar23 - 4U & 0xfffffffb;
  bVar25 = uVar15 == 0;
  if (bVar25 || (iVar23 == 1 || uVar11 == 1)) {
    uVar15 = 1;
  }
  if (!bVar25 && 1 < uVar11) {
    uVar15 = 0;
  }
  if ((bVar25 || iVar23 != 1) && (!bVar25 && uVar11 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar16 = (int *)*param_1;
  iVar4 = param_1[6];
  piVar3 = &iStack_a4;
  piVar22 = &iStack_68;
  piVar7 = &iStack_e0;
  puVar10 = &local_11c;
  puVar12 = param_2;
  iVar2 = 0;
  while( true ) {
    iVar6 = param_3[6];
    iVar17 = (puVar12[8] + 1) - puVar12[7];
    iVar21 = puVar12[6];
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar17;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar21;
    piVar22 = piVar22 + 1;
    *piVar22 = iVar23 * iVar6;
    if (iVar17 < 1) {
      iVar23 = 0;
      do {
        iVar23 = iVar23 + 1;
        *piVar16 = 0;
        piVar16 = piVar16 + iVar4;
      } while (iVar18 != iVar23);
      return;
    }
    puVar12 = puVar12 + 3;
    param_3 = param_3 + 3;
    if (iVar18 == iVar2 + 1) break;
    iVar2 = iVar2 + 1;
  }
  iVar23 = 0;
  psVar24 = (short *)*param_2;
  piVar7 = piVar16;
  do {
    bVar25 = iVar2 != iVar23;
    *piVar7 = 0;
    iVar23 = iVar23 + 1;
    piVar7 = piVar7 + iVar4;
  } while (bVar25);
  if (psVar24 == (short *)0x0) {
    return;
  }
  local_140 = 0;
  sVar9 = -0x8000;
  do {
    uVar11 = local_140;
    iVar23 = local_118[0];
    while (*pcVar20 == '\0') {
      iVar23 = iVar23 + 1;
      psVar24 = psVar24 + local_a0[0];
      pcVar20 = pcVar20 + local_64[0];
      if (iVar23 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_00027426;
      }
      uVar11 = uVar15;
    }
    iVar6 = local_118[0];
    if (uVar11 != 0) {
      iVar6 = iVar23;
    }
    sVar9 = *psVar24;
    piVar7 = local_118;
    piVar3 = piVar16;
    iVar23 = iVar6;
    while( true ) {
      piVar7 = piVar7 + 1;
      *piVar3 = iVar23 + 1;
      piVar3 = piVar3 + iVar4;
      if (local_118 + iVar18 == piVar7) break;
      iVar23 = *piVar7;
    }
    local_140 = 1;
    do {
      if (param_4 == 0) {
        psVar8 = psVar24;
        pcVar13 = pcVar20;
        local_118[0] = iVar6;
        do {
          if ((*pcVar13 != '\0') && (sVar1 = *psVar8, sVar9 < sVar1)) {
            piVar7 = local_118;
            iVar23 = local_118[0];
            piVar3 = piVar16;
            iVar17 = 0;
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar3 = iVar23 + 1;
              piVar3 = piVar3 + iVar4;
              if (iVar2 <= iVar17) break;
              iVar23 = *piVar7;
              iVar17 = iVar17 + 1;
            }
            sVar9 = sVar1;
          }
          local_118[0] = local_118[0] + 1;
          psVar8 = psVar8 + local_a0[0];
          pcVar13 = pcVar13 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        psVar24 = (short *)((local_dc[0] - iVar6) * local_a0[0] * 2 + (int)psVar24);
        pcVar20 = pcVar20 + (local_dc[0] - iVar6) * local_64[0];
      }
      else {
        iVar23 = iVar6;
        psVar8 = psVar24;
        do {
          while ((iVar17 = iVar23, *pcVar20 == '\0' || (sVar1 = *psVar8, sVar1 < sVar9))) {
            psVar8 = psVar8 + local_a0[0];
            iVar23 = iVar17 + 1;
            if (iVar17 + 1 == local_dc[0]) goto LAB_000273de;
          }
          piVar7 = local_118;
          iVar23 = 0;
          piVar3 = piVar16;
          iVar21 = iVar17;
          while( true ) {
            piVar7 = piVar7 + 1;
            *piVar3 = iVar21 + 1;
            piVar3 = piVar3 + iVar4;
            if (iVar2 <= iVar23) break;
            iVar21 = *piVar7;
            iVar23 = iVar23 + 1;
          }
          psVar8 = psVar8 + local_a0[0];
          iVar23 = iVar17 + 1;
          sVar9 = sVar1;
        } while (iVar17 + 1 != local_dc[0]);
LAB_000273de:
        local_118[0] = iVar17 + 1;
        psVar24 = (short *)(local_a0[0] * 2 * (local_dc[0] - iVar6) + (int)psVar24);
      }
LAB_00027426:
      iVar21 = 0;
      piVar3 = local_118;
      iVar23 = local_a0[0];
      iVar6 = local_64[0];
      iVar17 = local_dc[0];
      piVar7 = local_a0;
      do {
        piVar7 = piVar7 + 1;
        bVar25 = iVar21 == iVar2;
        iVar19 = iVar17 * iVar23;
        iVar21 = iVar21 + 1;
        iVar5 = iVar6 * iVar17;
        piVar22 = piVar3 + 1;
        *piVar3 = 0;
        if (bVar25) {
          return;
        }
        iVar14 = *piVar22;
        iVar23 = *piVar7;
        iVar17 = local_dc[iVar21];
        iVar6 = local_64[iVar21];
        *piVar22 = iVar14 + 1;
        psVar24 = psVar24 + (iVar23 - iVar19);
        pcVar20 = pcVar20 + (iVar6 - iVar5);
        piVar3 = piVar22;
      } while (iVar14 + 1 == iVar17);
      iVar6 = local_118[0];
    } while (local_140 != 0);
  } while( true );
}
