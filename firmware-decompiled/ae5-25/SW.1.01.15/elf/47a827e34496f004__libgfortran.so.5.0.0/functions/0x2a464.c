// 功能：实现 _gfortran_smaxloc0_4_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_4_r8
// 地址：0x2a464
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_4_r8(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  double *pdVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double *pdVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  int *piStack_f4;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar12 = (int)(char)param_2[4];
    if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar8 = (undefined4 *)*param_1;
    if (puVar8 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar12 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar8 = (undefined4 *)FUN_000229a8(iVar12,4);
      *param_1 = puVar8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar8 = (undefined4 *)*param_1;
    }
    iVar5 = param_1[6];
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      *puVar8 = 0;
      puVar8 = puVar8 + iVar5;
    } while (iVar12 != iVar10);
    return;
  }
  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_f4 = (int *)*param_1;
  if (piStack_f4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_f4 = (int *)FUN_000229a8(iVar12,4);
    *param_1 = piStack_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    piStack_f4 = (int *)*param_1;
  }
  iVar5 = param_1[6];
  piVar14 = &iStack_68;
  piVar1 = &iStack_a4;
  puVar8 = &uStack_e0;
  piVar4 = param_2;
  iVar10 = 0;
  while( true ) {
    iVar11 = piVar4[6];
    iVar6 = (piVar4[8] + 1) - piVar4[7];
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
    piVar1 = piVar1 + 1;
    *piVar1 = iVar6;
    piVar14 = piVar14 + 1;
    *piVar14 = iVar11;
    if (iVar6 < 1) {
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        *piStack_f4 = 0;
        piStack_f4 = piStack_f4 + iVar5;
      } while (iVar12 != iVar10);
      return;
    }
    piVar4 = piVar4 + 3;
    if (iVar12 == iVar10 + 1) break;
    iVar10 = iVar10 + 1;
  }
  pdVar13 = (double *)*param_2;
  iVar6 = 0;
  piVar1 = piStack_f4;
  do {
    bVar15 = iVar10 != iVar6;
    *piVar1 = 1;
    iVar6 = iVar6 + 1;
    piVar1 = piVar1 + iVar5;
  } while (bVar15);
  if (pdVar13 == (double *)0x0) {
    return;
  }
  piVar1 = aiStack_dc + iVar12;
  bVar15 = false;
  dVar17 = *pdVar13;
  dVar18 = -INFINITY;
LAB_0002a00c:
  iVar12 = aiStack_dc[0];
  bVar16 = bVar15;
  while (dVar17 < dVar18) {
    iVar12 = iVar12 + 1;
    pdVar13 = pdVar13 + aiStack_64[0];
    if (iVar12 == aiStack_a0[0]) {
      aiStack_dc[0] = aiStack_a0[0];
      goto LAB_00029fc2;
    }
    bVar16 = true;
    dVar17 = *pdVar13;
  }
  if (bVar16) {
    aiStack_dc[0] = iVar12;
  }
  piVar14 = aiStack_dc;
  piVar4 = piStack_f4;
  iVar12 = aiStack_dc[0];
  while( true ) {
    piVar14 = piVar14 + 1;
    *piVar4 = iVar12 + 1;
    piVar4 = piVar4 + iVar5;
    if (piVar1 == piVar14) break;
    iVar12 = *piVar14;
  }
  dVar18 = dVar17;
  if (param_4 != 0) goto LAB_00029f98;
  do {
    pdVar2 = pdVar13;
    iVar12 = aiStack_dc[0];
    while( true ) {
      if (dVar18 < dVar17) {
        piVar14 = aiStack_dc;
        iVar6 = iVar12;
        piVar4 = piStack_f4;
        while( true ) {
          piVar14 = piVar14 + 1;
          *piVar4 = iVar6 + 1;
          piVar4 = piVar4 + iVar5;
          if (piVar1 == piVar14) break;
          iVar6 = *piVar14;
        }
        dVar18 = dVar17;
      }
      iVar12 = iVar12 + 1;
      pdVar2 = pdVar2 + aiStack_64[0];
      iVar6 = aiStack_dc[0];
      if (iVar12 == aiStack_a0[0]) break;
      dVar17 = *pdVar2;
    }
    while( true ) {
      aiStack_dc[0] = iVar12;
      bVar15 = true;
      pdVar13 = (double *)(aiStack_64[0] * 8 * (aiStack_a0[0] - iVar6) + (int)pdVar13);
LAB_00029fc2:
      iVar11 = 0;
      iVar12 = aiStack_a0[0];
      piVar4 = aiStack_dc;
      iVar6 = aiStack_64[0];
      piVar14 = aiStack_64;
      do {
        piVar14 = piVar14 + 1;
        bVar16 = iVar11 == iVar10;
        iVar7 = iVar12 * iVar6;
        iVar11 = iVar11 + 1;
        piVar9 = piVar4 + 1;
        *piVar4 = 0;
        if (bVar16) {
          return;
        }
        iVar6 = *piVar14;
        iVar3 = *piVar9;
        iVar12 = aiStack_a0[iVar11];
        *piVar9 = iVar3 + 1;
        pdVar13 = pdVar13 + (iVar6 - iVar7);
        piVar4 = piVar9;
      } while (iVar3 + 1 == iVar12);
      dVar17 = *pdVar13;
      if (!bVar15) goto LAB_0002a00c;
      if (param_4 == 0) break;
LAB_00029f98:
      pdVar2 = pdVar13;
      iVar12 = aiStack_dc[0];
      while( true ) {
        if (dVar18 <= dVar17) {
          piVar14 = aiStack_dc;
          iVar6 = iVar12;
          piVar4 = piStack_f4;
          while( true ) {
            piVar14 = piVar14 + 1;
            *piVar4 = iVar6 + 1;
            piVar4 = piVar4 + iVar5;
            if (piVar1 == piVar14) break;
            iVar6 = *piVar14;
          }
          dVar18 = dVar17;
        }
        iVar12 = iVar12 + 1;
        pdVar2 = pdVar2 + aiStack_64[0];
        iVar6 = aiStack_dc[0];
        if (iVar12 == aiStack_a0[0]) break;
        dVar17 = *pdVar2;
      }
    }
  } while( true );
}
