// 功能：实现 _gfortran_maxloc0_4_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_4_r4
// 地址：0x29288
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_4_r4(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *local_f4;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar13 = (int)(char)param_2[4];
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f4 = (int *)*param_1;
  if (local_f4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar13 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f4 = (int *)FUN_000229a8(iVar13,4);
    *param_1 = local_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    local_f4 = (int *)*param_1;
  }
  iVar1 = param_1[6];
  piVar14 = &iStack_68;
  piVar3 = &iStack_a4;
  puVar2 = &uStack_e0;
  piVar6 = param_2;
  iVar9 = 0;
  while( true ) {
    iVar11 = piVar6[6];
    iVar7 = (piVar6[8] + 1) - piVar6[7];
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar7;
    piVar14 = piVar14 + 1;
    *piVar14 = iVar11;
    if (iVar7 < 1) {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        *local_f4 = 0;
        local_f4 = local_f4 + iVar1;
      } while (iVar13 != iVar9);
      return;
    }
    piVar6 = piVar6 + 3;
    if (iVar13 == iVar9 + 1) break;
    iVar9 = iVar9 + 1;
  }
  pfVar12 = (float *)*param_2;
  iVar7 = 0;
  piVar3 = local_f4;
  do {
    bVar15 = iVar9 != iVar7;
    *piVar3 = 1;
    iVar7 = iVar7 + 1;
    piVar3 = piVar3 + iVar1;
  } while (bVar15);
  if (pfVar12 == (float *)0x0) {
    return;
  }
  piVar3 = local_dc + iVar13;
  bVar15 = false;
  fVar17 = -INFINITY;
  fVar18 = *pfVar12;
LAB_000293bc:
  fVar19 = fVar18;
  iVar13 = local_dc[0];
  bVar16 = bVar15;
  while (fVar19 < fVar17) {
    iVar13 = iVar13 + 1;
    pfVar12 = pfVar12 + local_64[0];
    if (iVar13 == local_a0[0]) {
      local_dc[0] = local_a0[0];
      fVar19 = fVar17;
      goto LAB_00029372;
    }
    bVar16 = true;
    fVar19 = *pfVar12;
  }
  if (bVar16) {
    local_dc[0] = iVar13;
  }
  piVar14 = local_dc;
  piVar6 = local_f4;
  iVar13 = local_dc[0];
  while( true ) {
    piVar14 = piVar14 + 1;
    *piVar6 = iVar13 + 1;
    piVar6 = piVar6 + iVar1;
    if (piVar3 == piVar14) break;
    iVar13 = *piVar14;
  }
  fVar18 = fVar19;
  if (param_3 != 0) goto LAB_00029348;
  do {
    pfVar4 = pfVar12;
    iVar13 = local_dc[0];
    while( true ) {
      if (fVar19 < fVar18) {
        piVar14 = local_dc;
        iVar7 = iVar13;
        piVar6 = local_f4;
        while( true ) {
          piVar14 = piVar14 + 1;
          *piVar6 = iVar7 + 1;
          piVar6 = piVar6 + iVar1;
          if (piVar3 == piVar14) break;
          iVar7 = *piVar14;
        }
        fVar19 = fVar18;
      }
      iVar13 = iVar13 + 1;
      pfVar4 = pfVar4 + local_64[0];
      iVar7 = local_dc[0];
      if (iVar13 == local_a0[0]) break;
      fVar18 = *pfVar4;
    }
    while( true ) {
      local_dc[0] = iVar13;
      bVar15 = true;
      pfVar12 = (float *)(local_64[0] * 4 * (local_a0[0] - iVar7) + (int)pfVar12);
LAB_00029372:
      iVar11 = 0;
      iVar13 = local_a0[0];
      piVar6 = local_dc;
      iVar7 = local_64[0];
      piVar14 = local_64;
      do {
        piVar14 = piVar14 + 1;
        bVar16 = iVar11 == iVar9;
        iVar8 = iVar13 * iVar7;
        iVar11 = iVar11 + 1;
        piVar10 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar16) {
          return;
        }
        iVar7 = *piVar14;
        iVar5 = *piVar10;
        iVar13 = local_a0[iVar11];
        *piVar10 = iVar5 + 1;
        pfVar12 = pfVar12 + (iVar7 - iVar8);
        piVar6 = piVar10;
      } while (iVar5 + 1 == iVar13);
      fVar18 = *pfVar12;
      fVar17 = fVar19;
      if (!bVar15) goto LAB_000293bc;
      if (param_3 == 0) break;
LAB_00029348:
      pfVar4 = pfVar12;
      iVar13 = local_dc[0];
      while( true ) {
        if (fVar19 <= fVar18) {
          piVar14 = local_dc;
          iVar7 = iVar13;
          piVar6 = local_f4;
          while( true ) {
            piVar14 = piVar14 + 1;
            *piVar6 = iVar7 + 1;
            piVar6 = piVar6 + iVar1;
            if (piVar3 == piVar14) break;
            iVar7 = *piVar14;
          }
          fVar19 = fVar18;
        }
        iVar13 = iVar13 + 1;
        pfVar4 = pfVar4 + local_64[0];
        iVar7 = local_dc[0];
        if (iVar13 == local_a0[0]) break;
        fVar18 = *pfVar4;
      }
    }
  } while( true );
}
