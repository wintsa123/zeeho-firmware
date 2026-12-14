// 功能：实现 _gfortran_mmaxloc0_4_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_4_r4
// 地址：0x294c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_4_r4(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_134;
  undefined4 local_11c;
  int local_118 [8];
  int iStack_f8;
  int *piStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar14 = (int)(char)param_2[4];
    iStack_f0 = param_4;
    if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_f4 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar14 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_f4 = (int *)FUN_000229a8(iVar14,4);
      *param_1 = (int)piStack_f4;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      piStack_f4 = (int *)*param_1;
    }
    iVar1 = param_1[6];
    piVar8 = &iStack_68;
    piVar3 = &iStack_a4;
    piVar5 = &iStack_e0;
    piVar7 = param_2;
    iVar18 = 0;
    while( true ) {
      iVar4 = piVar7[6];
      iVar2 = (piVar7[8] + 1) - piVar7[7];
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      piVar3 = piVar3 + 1;
      *piVar3 = iVar2;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar4;
      if (iVar2 < 1) {
        iVar18 = 0;
        do {
          iVar18 = iVar18 + 1;
          *piStack_f4 = 0;
          piStack_f4 = piStack_f4 + iVar1;
        } while (iVar14 != iVar18);
        return;
      }
      piVar7 = piVar7 + 3;
      if (iVar14 == iVar18 + 1) break;
      iVar18 = iVar18 + 1;
    }
    pfVar19 = (float *)*param_2;
    iVar2 = 0;
    piVar3 = piStack_f4;
    do {
      bVar20 = iVar18 != iVar2;
      *piVar3 = 1;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + iVar1;
    } while (bVar20);
    if (pfVar19 == (float *)0x0) {
      return;
    }
    piVar3 = local_dc + iVar14;
    piStack_ec = local_dc;
    iStack_f8 = 0;
    iStack_e8 = local_64[0];
    piStack_e4 = local_64 + 1;
    fVar21 = -INFINITY;
    fVar22 = *pfVar19;
LAB_000293bc:
    fVar23 = fVar22;
    iVar14 = iStack_f8;
    iVar2 = local_dc[0];
    while (fVar23 < fVar21) {
      iVar2 = iVar2 + 1;
      pfVar19 = pfVar19 + local_64[0];
      if (iVar2 == local_a0[0]) {
        local_dc[0] = local_a0[0];
        fVar23 = fVar21;
        goto LAB_00029372;
      }
      iVar14 = 1;
      fVar23 = *pfVar19;
    }
    iVar4 = local_dc[0];
    if (iVar14 != 0) {
      iVar4 = iVar2;
    }
    piVar5 = local_dc;
    piVar8 = piStack_f4;
    iVar14 = iVar4;
    while( true ) {
      piVar5 = piVar5 + 1;
      *piVar8 = iVar14 + 1;
      piVar8 = piVar8 + iVar1;
      if (piVar3 == piVar5) break;
      iVar14 = *piVar5;
    }
    fVar22 = fVar23;
    if (iStack_f0 != 0) goto LAB_00029348;
    do {
      pfVar6 = pfVar19;
      local_dc[0] = iVar4;
      while( true ) {
        if (fVar23 < fVar22) {
          piVar5 = local_dc;
          iVar14 = local_dc[0];
          piVar8 = piStack_f4;
          while( true ) {
            piVar5 = piVar5 + 1;
            *piVar8 = iVar14 + 1;
            piVar8 = piVar8 + iVar1;
            if (piVar3 == piVar5) break;
            iVar14 = *piVar5;
          }
          fVar23 = fVar22;
        }
        local_dc[0] = local_dc[0] + 1;
        pfVar6 = pfVar6 + local_64[0];
        if (local_dc[0] == local_a0[0]) break;
        fVar22 = *pfVar6;
      }
      while( true ) {
        iStack_f8 = 1;
        pfVar19 = (float *)(local_64[0] * 4 * (local_a0[0] - iVar4) + (int)pfVar19);
LAB_00029372:
        iVar4 = 0;
        iVar14 = local_a0[0];
        piVar5 = local_dc;
        iVar2 = local_64[0];
        piVar8 = local_64 + 1;
        do {
          bVar20 = iVar4 == iVar18;
          iVar12 = iVar14 * iVar2;
          iVar4 = iVar4 + 1;
          piVar7 = piVar5 + 1;
          *piVar5 = 0;
          if (bVar20) {
            return;
          }
          iVar2 = *piVar8;
          iVar17 = *piVar7;
          iVar14 = local_a0[iVar4];
          *piVar7 = iVar17 + 1;
          pfVar19 = pfVar19 + (iVar2 - iVar12);
          piVar5 = piVar7;
          piVar8 = piVar8 + 1;
        } while (iVar17 + 1 == iVar14);
        fVar22 = *pfVar19;
        fVar21 = fVar23;
        if (iStack_f8 == 0) goto LAB_000293bc;
        iVar4 = local_dc[0];
        if (iStack_f0 == 0) break;
LAB_00029348:
        pfVar6 = pfVar19;
        local_dc[0] = iVar4;
        while( true ) {
          if (fVar23 <= fVar22) {
            piVar5 = local_dc;
            iVar14 = local_dc[0];
            piVar8 = piStack_f4;
            while( true ) {
              piVar5 = piVar5 + 1;
              *piVar8 = iVar14 + 1;
              piVar8 = piVar8 + iVar1;
              if (piVar3 == piVar5) break;
              iVar14 = *piVar5;
            }
            fVar23 = fVar22;
          }
          local_dc[0] = local_dc[0] + 1;
          pfVar6 = pfVar6 + local_64[0];
          if (local_dc[0] == local_a0[0]) break;
          fVar22 = *pfVar6;
        }
      }
    } while( true );
  }
  iVar14 = (int)(char)param_2[4];
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar18 = FUN_000229a8(iVar14,4);
    *param_1 = iVar18;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar18 = param_3[2];
  pcVar16 = (char *)*param_3;
  bVar20 = (iVar18 - 4U & 0xfffffffb) == 0;
  if ((bVar20 || iVar18 != 1) && (!bVar20 && iVar18 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar11 = (int *)*param_1;
  iVar2 = param_1[6];
  piVar5 = &iStack_a4;
  piVar8 = &iStack_68;
  piVar3 = &iStack_e0;
  puVar15 = &local_11c;
  piVar7 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar4 = param_3[6];
    iVar12 = (piVar7[8] + 1) - piVar7[7];
    iVar17 = piVar7[6];
    puVar15 = puVar15 + 1;
    *puVar15 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar12;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar17;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar18 * iVar4;
    if (iVar12 < 1) {
      iVar18 = 0;
      do {
        iVar18 = iVar18 + 1;
        *piVar11 = 0;
        piVar11 = piVar11 + iVar2;
      } while (iVar14 != iVar18);
      return;
    }
    piVar7 = piVar7 + 3;
    param_3 = param_3 + 3;
    if (iVar14 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar14 = 0;
  pfVar19 = (float *)*param_2;
  piVar3 = piVar11;
  do {
    bVar20 = iVar1 != iVar14;
    *piVar3 = 0;
    iVar14 = iVar14 + 1;
    piVar3 = piVar3 + iVar2;
  } while (bVar20);
  if (pfVar19 == (float *)0x0) {
    return;
  }
  local_134 = 0;
  iVar14 = local_118[0];
  fVar21 = -INFINITY;
  do {
    do {
      if (*pcVar16 != '\0') {
        if (*piVar11 == 0) {
          piVar3 = local_118;
          piVar5 = piVar11;
          iVar18 = iVar14;
          iVar4 = 0;
          while( true ) {
            piVar3 = piVar3 + 1;
            *piVar5 = iVar18 + 1;
            piVar5 = piVar5 + iVar2;
            if (iVar1 <= iVar4) break;
            iVar18 = *piVar3;
            iVar4 = iVar4 + 1;
          }
          fVar22 = *pfVar19;
        }
        else {
          fVar22 = *pfVar19;
        }
        if (fVar21 <= fVar22) {
          piVar3 = local_118;
          piVar5 = piVar11;
          iVar18 = iVar14;
          while( true ) {
            piVar3 = piVar3 + 1;
            *piVar5 = iVar18 + 1;
            piVar5 = piVar5 + iVar2;
            if (iVar1 <= local_134) break;
            iVar18 = *piVar3;
            local_134 = local_134 + 1;
          }
          local_134 = 1;
          goto LAB_000295c2;
        }
      }
      local_118[0] = iVar14 + 1;
      pfVar19 = pfVar19 + local_a0[0];
      pcVar16 = pcVar16 + local_64[0];
      iVar14 = local_118[0];
      fVar22 = fVar21;
    } while (local_118[0] != local_dc[0]);
    while( true ) {
      iVar12 = 0;
      piVar5 = local_118;
      iVar14 = local_a0[0];
      iVar18 = local_64[0];
      iVar4 = local_dc[0];
      piVar3 = local_a0;
      do {
        piVar3 = piVar3 + 1;
        bVar20 = iVar12 == iVar1;
        iVar13 = iVar4 * iVar14;
        iVar12 = iVar12 + 1;
        iVar17 = iVar18 * iVar4;
        piVar8 = piVar5 + 1;
        *piVar5 = 0;
        if (bVar20) {
          return;
        }
        iVar10 = *piVar8;
        iVar14 = *piVar3;
        iVar4 = local_dc[iVar12];
        iVar18 = local_64[iVar12];
        *piVar8 = iVar10 + 1;
        pfVar19 = pfVar19 + (iVar14 - iVar13);
        pcVar16 = pcVar16 + (iVar18 - iVar17);
        piVar5 = piVar8;
      } while (iVar10 + 1 == iVar4);
      iVar14 = local_118[0];
      fVar21 = fVar22;
      if (local_134 == 0) break;
LAB_000295c2:
      if (param_4 == 0) {
        pfVar6 = pfVar19;
        pcVar9 = pcVar16;
        local_118[0] = iVar14;
        do {
          if ((*pcVar9 != '\0') && (fVar21 = *pfVar6, fVar22 < fVar21)) {
            piVar3 = local_118;
            iVar18 = local_118[0];
            piVar5 = piVar11;
            iVar4 = 0;
            while( true ) {
              piVar3 = piVar3 + 1;
              *piVar5 = iVar18 + 1;
              piVar5 = piVar5 + iVar2;
              if (iVar1 <= iVar4) break;
              iVar18 = *piVar3;
              iVar4 = iVar4 + 1;
            }
            fVar22 = fVar21;
          }
          local_118[0] = local_118[0] + 1;
          pfVar6 = pfVar6 + local_a0[0];
          pcVar9 = pcVar9 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        pfVar19 = (float *)((local_dc[0] - iVar14) * local_a0[0] * 4 + (int)pfVar19);
        pcVar16 = pcVar16 + (local_dc[0] - iVar14) * local_64[0];
      }
      else {
        iVar18 = iVar14;
        pfVar6 = pfVar19;
        do {
          while ((iVar4 = iVar18, *pcVar16 != '\0' && (fVar21 = *pfVar6, fVar22 <= fVar21))) {
            piVar3 = local_118;
            piVar5 = piVar11;
            iVar18 = iVar4;
            iVar12 = 0;
            while( true ) {
              piVar3 = piVar3 + 1;
              *piVar5 = iVar18 + 1;
              piVar5 = piVar5 + iVar2;
              if (iVar1 <= iVar12) break;
              iVar18 = *piVar3;
              iVar12 = iVar12 + 1;
            }
            pfVar6 = pfVar6 + local_a0[0];
            iVar18 = iVar4 + 1;
            fVar22 = fVar21;
            if (iVar4 + 1 == local_dc[0]) goto LAB_0002961e;
          }
          pfVar6 = pfVar6 + local_a0[0];
          iVar18 = iVar4 + 1;
        } while (iVar4 + 1 != local_dc[0]);
LAB_0002961e:
        local_118[0] = iVar4 + 1;
        pfVar19 = (float *)(local_a0[0] * 4 * (local_dc[0] - iVar14) + (int)pfVar19);
      }
    }
  } while( true );
}
