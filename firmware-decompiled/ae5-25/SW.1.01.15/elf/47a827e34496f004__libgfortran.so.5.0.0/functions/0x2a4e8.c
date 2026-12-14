// 功能：实现 _gfortran_maxloc0_8_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_8_r8
// 地址：0x2a4e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_8_r8(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  double *pdVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  int *local_f4;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f4 = (int *)*param_1;
  if (local_f4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar10 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f4 = (int *)FUN_000229a8(iVar10,8);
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
  piVar5 = param_2;
  iVar9 = 0;
  while( true ) {
    iVar12 = piVar5[6];
    iVar6 = (piVar5[8] + 1) - piVar5[7];
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar6;
    piVar14 = piVar14 + 1;
    *piVar14 = iVar12;
    if (iVar6 < 1) {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        local_f4[0] = 0;
        local_f4[1] = 0;
        local_f4 = local_f4 + iVar1 * 2;
      } while (iVar10 != iVar9);
      return;
    }
    piVar5 = piVar5 + 3;
    if (iVar10 == iVar9 + 1) break;
    iVar9 = iVar9 + 1;
  }
  pdVar13 = (double *)*param_2;
  iVar6 = 0;
  piVar3 = local_f4;
  do {
    bVar15 = iVar9 != iVar6;
    *piVar3 = 1;
    piVar3[1] = 0;
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + iVar1 * 2;
  } while (bVar15);
  if (pdVar13 == (double *)0x0) {
    return;
  }
  piVar3 = local_dc + iVar10;
  bVar15 = false;
  dVar17 = *pdVar13;
  dVar18 = -INFINITY;
LAB_0002a622:
  iVar10 = local_dc[0];
  bVar16 = bVar15;
  while (dVar17 < dVar18) {
    iVar10 = iVar10 + 1;
    pdVar13 = pdVar13 + local_64[0];
    if (iVar10 == local_a0[0]) {
      local_dc[0] = local_a0[0];
      goto LAB_0002a5d8;
    }
    bVar16 = true;
    dVar17 = *pdVar13;
  }
  if (bVar16) {
    local_dc[0] = iVar10;
  }
  piVar14 = local_dc;
  iVar10 = local_dc[0];
  piVar5 = local_f4;
  while( true ) {
    piVar14 = piVar14 + 1;
    *piVar5 = iVar10 + 1;
    piVar5[1] = iVar10 + 1 >> 0x1f;
    piVar5 = piVar5 + iVar1 * 2;
    if (piVar14 == piVar3) break;
    iVar10 = *piVar14;
  }
  dVar18 = dVar17;
  if (param_3 != 0) goto LAB_0002a5b0;
  do {
    iVar10 = local_dc[0];
    pdVar8 = pdVar13;
    while( true ) {
      if (dVar18 < dVar17) {
        piVar14 = local_dc;
        iVar6 = iVar10;
        piVar5 = local_f4;
        while( true ) {
          piVar14 = piVar14 + 1;
          *piVar5 = iVar6 + 1;
          piVar5[1] = iVar6 + 1 >> 0x1f;
          piVar5 = piVar5 + iVar1 * 2;
          if (piVar3 == piVar14) break;
          iVar6 = *piVar14;
        }
        dVar18 = dVar17;
      }
      iVar10 = iVar10 + 1;
      pdVar8 = pdVar8 + local_64[0];
      iVar6 = local_dc[0];
      if (iVar10 == local_a0[0]) break;
      dVar17 = *pdVar8;
    }
    while( true ) {
      local_dc[0] = iVar10;
      bVar15 = true;
      pdVar13 = (double *)(local_64[0] * 8 * (local_a0[0] - iVar6) + (int)pdVar13);
LAB_0002a5d8:
      iVar12 = 0;
      iVar10 = local_a0[0];
      piVar5 = local_dc;
      iVar6 = local_64[0];
      piVar14 = local_64;
      do {
        piVar14 = piVar14 + 1;
        bVar16 = iVar12 == iVar9;
        iVar7 = iVar10 * iVar6;
        iVar12 = iVar12 + 1;
        piVar11 = piVar5 + 1;
        *piVar5 = 0;
        if (bVar16) {
          return;
        }
        iVar6 = *piVar14;
        iVar4 = *piVar11;
        iVar10 = local_a0[iVar12];
        *piVar11 = iVar4 + 1;
        pdVar13 = pdVar13 + (iVar6 - iVar7);
        piVar5 = piVar11;
      } while (iVar4 + 1 == iVar10);
      dVar17 = *pdVar13;
      if (!bVar15) goto LAB_0002a622;
      if (param_3 == 0) break;
LAB_0002a5b0:
      iVar10 = local_dc[0];
      pdVar8 = pdVar13;
      while( true ) {
        if (dVar18 <= dVar17) {
          piVar14 = local_dc;
          iVar6 = iVar10;
          piVar5 = local_f4;
          while( true ) {
            piVar14 = piVar14 + 1;
            *piVar5 = iVar6 + 1;
            piVar5[1] = iVar6 + 1 >> 0x1f;
            piVar5 = piVar5 + iVar1 * 2;
            if (piVar3 == piVar14) break;
            iVar6 = *piVar14;
          }
          dVar18 = dVar17;
        }
        iVar10 = iVar10 + 1;
        pdVar8 = pdVar8 + local_64[0];
        iVar6 = local_dc[0];
        if (iVar10 == local_a0[0]) break;
        dVar17 = *pdVar8;
      }
    }
  } while( true );
}
