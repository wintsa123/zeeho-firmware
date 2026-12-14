// 功能：实现 _gfortran_mminloc0_4_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_4_i2
// 地址：0x35b0c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_4_i2(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  short sVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  int *piVar24;
  bool bVar25;
  uint local_148;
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
      FUN_000223d8(param_1,param_2,"MINLOC");
      piStack_f8 = (int *)*param_1;
    }
    iVar2 = param_1[6];
    piVar24 = &iStack_68;
    piVar7 = &iStack_a4;
    piVar5 = &iStack_e0;
    puVar10 = param_2;
    iVar22 = 0;
    while( true ) {
      iVar6 = puVar10[6];
      iVar3 = (puVar10[8] + 1) - puVar10[7];
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar3;
      piVar24 = piVar24 + 1;
      *piVar24 = iVar6;
      if (iVar3 < 1) {
        iVar22 = 0;
        do {
          iVar22 = iVar22 + 1;
          *piStack_f8 = 0;
          piStack_f8 = piStack_f8 + iVar2;
        } while (iVar18 != iVar22);
        return;
      }
      puVar10 = puVar10 + 3;
      if (iVar18 == iVar22 + 1) break;
      iVar22 = iVar22 + 1;
    }
    psVar23 = (short *)*param_2;
    iVar3 = 0;
    piVar7 = piStack_f8;
    do {
      bVar25 = iVar22 != iVar3;
      *piVar7 = 1;
      iVar3 = iVar3 + 1;
      piVar7 = piVar7 + iVar2;
    } while (bVar25);
    if (psVar23 == (short *)0x0) {
      return;
    }
    sVar9 = 0x7fff;
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar18;
    iStack_f0 = local_64[0];
    piStack_e8 = local_64 + 1;
    do {
      iVar18 = local_dc[0];
      if (iStack_f4 == 0) {
        psVar8 = psVar23;
        do {
          sVar1 = *psVar8;
          if (sVar1 < sVar9) {
            piVar7 = local_dc;
            piVar5 = piStack_f8;
            iVar3 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar5 = iVar3 + 1;
              piVar5 = piVar5 + iVar2;
              sVar9 = sVar1;
              if (piStack_e4 == piVar7) break;
              iVar3 = *piVar7;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          psVar8 = psVar8 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        psVar8 = psVar23;
        do {
          sVar1 = *psVar8;
          if (sVar1 <= sVar9) {
            piVar7 = local_dc;
            piVar5 = piStack_f8;
            iVar3 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              *piVar5 = iVar3 + 1;
              piVar5 = piVar5 + iVar2;
              sVar9 = sVar1;
              if (piStack_e4 == piVar7) break;
              iVar3 = *piVar7;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          psVar8 = psVar8 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      psVar23 = (short *)(local_64[0] * 2 * (local_a0[0] - iVar18) + (int)psVar23);
      iVar6 = 0;
      iVar18 = local_a0[0];
      piVar7 = local_dc;
      iVar3 = local_64[0];
      piVar5 = local_64 + 1;
      do {
        bVar25 = iVar6 == iVar22;
        iVar17 = iVar18 * iVar3;
        iVar6 = iVar6 + 1;
        piVar24 = piVar7 + 1;
        *piVar7 = 0;
        if (bVar25) {
          return;
        }
        iVar3 = *piVar5;
        iVar21 = *piVar24;
        iVar18 = local_a0[iVar6];
        *piVar24 = iVar21 + 1;
        psVar23 = psVar23 + (iVar3 - iVar17);
        piVar7 = piVar24;
        piVar5 = piVar5 + 1;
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
    iVar22 = FUN_000229a8(iVar18,4);
    *param_1 = iVar22;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar22 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar11 = iVar22 - 1;
  uVar15 = iVar22 - 4U & 0xfffffffb;
  bVar25 = uVar15 == 0;
  if (bVar25 || (iVar22 == 1 || uVar11 == 1)) {
    uVar15 = 1;
  }
  if (!bVar25 && 1 < uVar11) {
    uVar15 = 0;
  }
  if ((bVar25 || iVar22 != 1) && (!bVar25 && uVar11 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar16 = (int *)*param_1;
  iVar3 = param_1[6];
  piVar5 = &iStack_a4;
  piVar24 = &iStack_68;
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
    piVar5 = piVar5 + 1;
    *piVar5 = iVar21;
    piVar24 = piVar24 + 1;
    *piVar24 = iVar22 * iVar6;
    if (iVar17 < 1) {
      iVar22 = 0;
      do {
        iVar22 = iVar22 + 1;
        *piVar16 = 0;
        piVar16 = piVar16 + iVar3;
      } while (iVar18 != iVar22);
      return;
    }
    puVar12 = puVar12 + 3;
    param_3 = param_3 + 3;
    if (iVar18 == iVar2 + 1) break;
    iVar2 = iVar2 + 1;
  }
  iVar22 = 0;
  psVar23 = (short *)*param_2;
  piVar7 = piVar16;
  do {
    bVar25 = iVar2 != iVar22;
    *piVar7 = 0;
    iVar22 = iVar22 + 1;
    piVar7 = piVar7 + iVar3;
  } while (bVar25);
  if (psVar23 == (short *)0x0) {
    return;
  }
  local_148 = 0;
  sVar9 = 0x7fff;
LAB_00035ca2:
  uVar11 = local_148;
  iVar22 = local_118[0];
  while (*pcVar20 == '\0') {
    iVar22 = iVar22 + 1;
    psVar23 = psVar23 + local_a0[0];
    pcVar20 = pcVar20 + local_64[0];
    if (iVar22 == local_dc[0]) {
      local_118[0] = local_dc[0];
      goto LAB_00035c3e;
    }
    uVar11 = uVar15;
  }
  if (uVar11 != 0) {
    local_118[0] = iVar22;
  }
  sVar9 = *psVar23;
  piVar7 = local_118;
  piVar5 = piVar16;
  iVar22 = local_118[0];
  while( true ) {
    piVar7 = piVar7 + 1;
    *piVar5 = iVar22 + 1;
    piVar5 = piVar5 + iVar3;
    if (local_118 + iVar18 == piVar7) break;
    iVar22 = *piVar7;
  }
  local_148 = 1;
  if (param_4 != 0) goto LAB_00035c1e;
  do {
    psVar8 = psVar23;
    pcVar14 = pcVar20;
    iVar22 = local_118[0];
    do {
      if ((*pcVar14 != '\0') && (sVar1 = *psVar8, sVar1 < sVar9)) {
        piVar7 = local_118;
        iVar6 = iVar22;
        piVar5 = piVar16;
        iVar17 = 0;
        while( true ) {
          piVar7 = piVar7 + 1;
          *piVar5 = iVar6 + 1;
          piVar5 = piVar5 + iVar3;
          if (iVar2 <= iVar17) break;
          iVar6 = *piVar7;
          iVar17 = iVar17 + 1;
        }
        sVar9 = sVar1;
      }
      iVar22 = iVar22 + 1;
      psVar8 = psVar8 + local_a0[0];
      pcVar14 = pcVar14 + local_64[0];
    } while (iVar22 != local_dc[0]);
    psVar23 = (short *)((local_dc[0] - local_118[0]) * local_a0[0] * 2 + (int)psVar23);
    pcVar20 = pcVar20 + (local_dc[0] - local_118[0]) * local_64[0];
    local_118[0] = iVar22;
LAB_00035c3e:
    while( true ) {
      iVar21 = 0;
      piVar5 = local_118;
      iVar22 = local_a0[0];
      iVar6 = local_64[0];
      iVar17 = local_dc[0];
      piVar7 = local_a0;
      do {
        piVar7 = piVar7 + 1;
        bVar25 = iVar21 == iVar2;
        iVar19 = iVar17 * iVar22;
        iVar21 = iVar21 + 1;
        iVar4 = iVar6 * iVar17;
        piVar24 = piVar5 + 1;
        *piVar5 = 0;
        if (bVar25) {
          return;
        }
        iVar13 = *piVar24;
        iVar22 = *piVar7;
        iVar17 = local_dc[iVar21];
        iVar6 = local_64[iVar21];
        *piVar24 = iVar13 + 1;
        psVar23 = psVar23 + (iVar22 - iVar19);
        pcVar20 = pcVar20 + (iVar6 - iVar4);
        piVar5 = piVar24;
      } while (iVar13 + 1 == iVar17);
      if (local_148 == 0) goto LAB_00035ca2;
      if (param_4 == 0) break;
LAB_00035c1e:
      psVar8 = psVar23;
      iVar22 = local_118[0];
      do {
        if ((*pcVar20 != '\0') && (sVar1 = *psVar8, sVar1 <= sVar9)) {
          piVar7 = local_118;
          piVar5 = piVar16;
          iVar6 = iVar22;
          iVar17 = 0;
          while( true ) {
            piVar7 = piVar7 + 1;
            *piVar5 = iVar6 + 1;
            piVar5 = piVar5 + iVar3;
            if (iVar2 <= iVar17) break;
            iVar6 = *piVar7;
            iVar17 = iVar17 + 1;
          }
          sVar9 = sVar1;
        }
        iVar22 = iVar22 + 1;
        psVar8 = psVar8 + local_a0[0];
      } while (iVar22 != local_dc[0]);
      psVar23 = (short *)(local_a0[0] * 2 * (local_dc[0] - local_118[0]) + (int)psVar23);
      local_118[0] = iVar22;
    }
  } while( true );
}
