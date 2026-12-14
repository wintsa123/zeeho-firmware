// 功能：实现 _gfortran_mminloc0_4_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_4_r4
// 地址：0x37d44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_4_r4(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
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
  int local_138;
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

  if (param_3 != (undefined4 *)0x0) {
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
      FUN_000223d8(param_1,param_2,"MINLOC");
      FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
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
    piVar3 = &iStack_a4;
    piVar8 = &iStack_68;
    piVar5 = &iStack_e0;
    puVar15 = &local_11c;
    piVar7 = param_2;
    iVar1 = 0;
    while( true ) {
      iVar6 = param_3[6];
      iVar12 = (piVar7[8] + 1) - piVar7[7];
      iVar17 = piVar7[6];
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar12;
      piVar3 = piVar3 + 1;
      *piVar3 = iVar17;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar18 * iVar6;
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
    piVar5 = piVar11;
    do {
      bVar20 = iVar1 != iVar14;
      *piVar5 = 0;
      iVar14 = iVar14 + 1;
      piVar5 = piVar5 + iVar2;
    } while (bVar20);
    if (pfVar19 == (float *)0x0) {
      return;
    }
    local_138 = 0;
    fVar22 = INFINITY;
    do {
      if (*pcVar16 != '\0') {
        if (*piVar11 == 0) {
          piVar5 = local_118;
          piVar3 = piVar11;
          iVar14 = local_118[0];
          iVar18 = 0;
          while( true ) {
            piVar5 = piVar5 + 1;
            *piVar3 = iVar14 + 1;
            piVar3 = piVar3 + iVar2;
            if (iVar1 <= iVar18) break;
            iVar14 = *piVar5;
            iVar18 = iVar18 + 1;
          }
          fVar21 = *pfVar19;
        }
        else {
          fVar21 = *pfVar19;
        }
        if (fVar21 <= fVar22) {
          piVar5 = local_118;
          piVar3 = piVar11;
          iVar14 = local_118[0];
          while( true ) {
            piVar5 = piVar5 + 1;
            *piVar3 = iVar14 + 1;
            piVar3 = piVar3 + iVar2;
            if (iVar1 <= local_138) break;
            iVar14 = *piVar5;
            local_138 = local_138 + 1;
          }
          local_138 = 1;
          if (param_4 != 0) goto LAB_00037e46;
          goto LAB_00037f58;
        }
      }
      local_118[0] = local_118[0] + 1;
      pfVar19 = pfVar19 + local_a0[0];
      pcVar16 = pcVar16 + local_64[0];
      fVar21 = fVar22;
      if (local_118[0] == local_dc[0]) {
        while( true ) {
          iVar12 = 0;
          piVar3 = local_118;
          iVar14 = local_a0[0];
          iVar18 = local_64[0];
          iVar6 = local_dc[0];
          piVar5 = local_a0;
          do {
            piVar5 = piVar5 + 1;
            bVar20 = iVar12 == iVar1;
            iVar13 = iVar6 * iVar14;
            iVar12 = iVar12 + 1;
            iVar17 = iVar18 * iVar6;
            piVar8 = piVar3 + 1;
            *piVar3 = 0;
            if (bVar20) {
              return;
            }
            iVar9 = *piVar8;
            iVar14 = *piVar5;
            iVar6 = local_dc[iVar12];
            iVar18 = local_64[iVar12];
            *piVar8 = iVar9 + 1;
            pfVar19 = pfVar19 + (iVar14 - iVar13);
            pcVar16 = pcVar16 + (iVar18 - iVar17);
            piVar3 = piVar8;
          } while (iVar9 + 1 == iVar6);
          fVar22 = fVar21;
          if (local_138 == 0) break;
          if (param_4 == 0) {
LAB_00037f58:
            pfVar4 = pfVar19;
            pcVar10 = pcVar16;
            iVar14 = local_118[0];
            do {
              if ((*pcVar10 != '\0') && (fVar22 = *pfVar4, fVar22 < fVar21)) {
                piVar5 = local_118;
                iVar18 = iVar14;
                piVar3 = piVar11;
                iVar6 = 0;
                while( true ) {
                  piVar5 = piVar5 + 1;
                  *piVar3 = iVar18 + 1;
                  piVar3 = piVar3 + iVar2;
                  if (iVar1 <= iVar6) break;
                  iVar18 = *piVar5;
                  iVar6 = iVar6 + 1;
                }
                fVar21 = fVar22;
              }
              iVar14 = iVar14 + 1;
              pfVar4 = pfVar4 + local_a0[0];
              pcVar10 = pcVar10 + local_64[0];
            } while (iVar14 != local_dc[0]);
            pfVar19 = (float *)((local_dc[0] - local_118[0]) * local_a0[0] * 4 + (int)pfVar19);
            pcVar16 = pcVar16 + (local_dc[0] - local_118[0]) * local_64[0];
            local_118[0] = iVar14;
          }
          else {
LAB_00037e46:
            pfVar4 = pfVar19;
            iVar14 = local_118[0];
            do {
              if ((*pcVar16 != '\0') && (fVar22 = *pfVar4, fVar22 <= fVar21)) {
                piVar5 = local_118;
                iVar18 = iVar14;
                piVar3 = piVar11;
                iVar6 = 0;
                while( true ) {
                  piVar5 = piVar5 + 1;
                  *piVar3 = iVar18 + 1;
                  piVar3 = piVar3 + iVar2;
                  if (iVar1 <= iVar6) break;
                  iVar18 = *piVar5;
                  iVar6 = iVar6 + 1;
                }
                fVar21 = fVar22;
              }
              iVar14 = iVar14 + 1;
              pfVar4 = pfVar4 + local_a0[0];
            } while (iVar14 != local_dc[0]);
            pfVar19 = (float *)(local_a0[0] * 4 * (local_dc[0] - local_118[0]) + (int)pfVar19);
            local_118[0] = iVar14;
          }
        }
      }
    } while( true );
  }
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
    FUN_000223d8(param_1,param_2,"MINLOC");
    piStack_f4 = (int *)*param_1;
  }
  iVar1 = param_1[6];
  piVar8 = &iStack_68;
  piVar5 = &iStack_a4;
  piVar3 = &iStack_e0;
  piVar7 = param_2;
  iVar18 = 0;
  while( true ) {
    iVar6 = piVar7[6];
    iVar2 = (piVar7[8] + 1) - piVar7[7];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar2;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar6;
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
  piVar5 = piStack_f4;
  do {
    bVar20 = iVar18 != iVar2;
    *piVar5 = 1;
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + iVar1;
  } while (bVar20);
  if (pfVar19 == (float *)0x0) {
    return;
  }
  piVar5 = local_dc + iVar14;
  piStack_ec = local_dc;
  iStack_f8 = 0;
  iStack_e8 = local_64[0];
  piStack_e4 = local_64 + 1;
  fVar22 = INFINITY;
  fVar21 = *pfVar19;
LAB_00037c3c:
  fVar23 = fVar21;
  iVar14 = iStack_f8;
  iVar2 = local_dc[0];
  while (fVar22 < fVar23) {
    iVar2 = iVar2 + 1;
    pfVar19 = pfVar19 + local_64[0];
    if (iVar2 == local_a0[0]) {
      local_dc[0] = local_a0[0];
      fVar23 = fVar22;
      goto LAB_00037bf2;
    }
    iVar14 = 1;
    fVar23 = *pfVar19;
  }
  iVar6 = local_dc[0];
  if (iVar14 != 0) {
    iVar6 = iVar2;
  }
  piVar3 = local_dc;
  piVar8 = piStack_f4;
  iVar14 = iVar6;
  while( true ) {
    piVar3 = piVar3 + 1;
    *piVar8 = iVar14 + 1;
    piVar8 = piVar8 + iVar1;
    if (piVar5 == piVar3) break;
    iVar14 = *piVar3;
  }
  fVar21 = fVar23;
  if (iStack_f0 != 0) goto LAB_00037bc8;
  do {
    pfVar4 = pfVar19;
    local_dc[0] = iVar6;
    while( true ) {
      if (fVar21 < fVar23) {
        piVar3 = local_dc;
        iVar14 = local_dc[0];
        piVar8 = piStack_f4;
        while( true ) {
          piVar3 = piVar3 + 1;
          *piVar8 = iVar14 + 1;
          piVar8 = piVar8 + iVar1;
          if (piVar5 == piVar3) break;
          iVar14 = *piVar3;
        }
        fVar23 = fVar21;
      }
      local_dc[0] = local_dc[0] + 1;
      pfVar4 = pfVar4 + local_64[0];
      if (local_dc[0] == local_a0[0]) break;
      fVar21 = *pfVar4;
    }
    while( true ) {
      iStack_f8 = 1;
      pfVar19 = (float *)(local_64[0] * 4 * (local_a0[0] - iVar6) + (int)pfVar19);
LAB_00037bf2:
      iVar6 = 0;
      iVar14 = local_a0[0];
      piVar3 = local_dc;
      iVar2 = local_64[0];
      piVar8 = local_64 + 1;
      do {
        bVar20 = iVar6 == iVar18;
        iVar12 = iVar14 * iVar2;
        iVar6 = iVar6 + 1;
        piVar7 = piVar3 + 1;
        *piVar3 = 0;
        if (bVar20) {
          return;
        }
        iVar2 = *piVar8;
        iVar17 = *piVar7;
        iVar14 = local_a0[iVar6];
        *piVar7 = iVar17 + 1;
        pfVar19 = pfVar19 + (iVar2 - iVar12);
        piVar3 = piVar7;
        piVar8 = piVar8 + 1;
      } while (iVar17 + 1 == iVar14);
      fVar21 = *pfVar19;
      fVar22 = fVar23;
      if (iStack_f8 == 0) goto LAB_00037c3c;
      iVar6 = local_dc[0];
      if (iStack_f0 == 0) break;
LAB_00037bc8:
      pfVar4 = pfVar19;
      local_dc[0] = iVar6;
      while( true ) {
        if (fVar21 <= fVar23) {
          piVar3 = local_dc;
          iVar14 = local_dc[0];
          piVar8 = piStack_f4;
          while( true ) {
            piVar3 = piVar3 + 1;
            *piVar8 = iVar14 + 1;
            piVar8 = piVar8 + iVar1;
            if (piVar5 == piVar3) break;
            iVar14 = *piVar3;
          }
          fVar23 = fVar21;
        }
        local_dc[0] = local_dc[0] + 1;
        pfVar4 = pfVar4 + local_64[0];
        if (local_dc[0] == local_a0[0]) break;
        fVar21 = *pfVar4;
      }
    }
  } while( true );
}
