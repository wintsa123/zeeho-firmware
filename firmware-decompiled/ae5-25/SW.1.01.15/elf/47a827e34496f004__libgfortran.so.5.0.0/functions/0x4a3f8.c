// 功能：实现 _gfortran_sum_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in SUM intrinsic: is %…"，并访问全局量 LAB_0004a514，根据条件分支处理。
// 名称：_gfortran_sum_r8
// 地址：0x4a3f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sum_r8(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  double *pdVar4;
  int iVar5;
  int *piVar6;
  double *pdVar7;
  int iVar8;
  int *piVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar1 = (char)param_2[4];
  iVar8 = (int)cVar1;
  iVar5 = iVar11 + -1;
  if (iVar8 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in SUM intrinsic: is %ld, should be between 1 and %ld",iVar11
              );
  }
  iVar15 = iVar8 + -1;
  iVar2 = param_2[iVar5 * 3 + 8];
  iVar17 = param_2[iVar5 * 3 + 6];
  iVar16 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    piVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar9 = piVar6 + 3;
      iVar12 = piVar6[6];
      iVar5 = (piVar6[8] + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar12;
      piVar6 = piVar9;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar11 * 3 + -3 != piVar9);
  }
  if (iVar11 < iVar8) {
    piVar3 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar6 = param_2 + iVar11 * 3;
    piVar14 = local_dc + iVar11 + 0x3fffffff;
    do {
      piVar9 = piVar6 + 3;
      iVar5 = piVar6[8];
      piVar3 = piVar3 + 1;
      *piVar3 = piVar6[6];
      iVar5 = (iVar5 + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar6 = piVar9;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar1 * 3 != piVar9);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      pdVar10 = (double *)FUN_000229a8(iVar8 * iVar5,8);
      *param_1 = (int)pdVar10;
      if (iVar8 * iVar5 != 0) goto LAB_0004a514;
LAB_0004a660:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar6 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar11 = *piVar3;
      piVar6[6] = iVar5;
      piVar6[7] = 0;
      piVar6[8] = iVar11 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
      iVar5 = iVar5 * iVar11;
      piVar6 = piVar6 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar11 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar11,8);
    *param_1 = iVar5;
    if (iVar8 * iVar11 == 0) goto LAB_0004a660;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in SUM intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value",&DAT_000acc80);
    }
    if (iVar15 < 1) {
      pdVar10 = (double *)*param_1;
      goto LAB_0004a514;
    }
  }
  piVar6 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar14 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar8 = *piVar6;
    iVar11 = piVar9[6];
    piVar14 = piVar14 + 1;
    *piVar14 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar11;
    if (iVar8 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar15);
  pdVar10 = (double *)*param_1;
LAB_0004a514:
  uVar13 = (iVar2 + 1) - iVar16;
  pdVar4 = (double *)*param_2;
  aiStack_2e4[0x72] = uVar13 & ~((int)uVar13 >> 0x1f);
LAB_0004a560:
  if (0 < (int)uVar13) goto LAB_0004a5da;
  do {
    *pdVar10 = 0.0;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pdVar4 = pdVar4 + aiStack_a4[1];
      pdVar10 = pdVar10 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0004a560;
      pdVar4 = pdVar4 + -(local_dc[0] * aiStack_a4[1]);
      pdVar10 = pdVar10 + -(local_dc[0] * local_64[0]);
      if (iVar15 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar6 = local_dc;
      iVar5 = 1;
      piVar14 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 1;
        iVar16 = *piVar6;
        iVar11 = *piVar14 + 1;
        iVar8 = *piVar9;
        iVar2 = *piVar3;
        *piVar14 = iVar11;
        pdVar4 = pdVar4 + iVar8;
        pdVar10 = pdVar10 + iVar2;
        if (iVar11 != iVar16) break;
        iVar5 = iVar5 + 1;
        *piVar14 = 0;
        pdVar4 = pdVar4 + -(iVar11 * iVar8);
        pdVar10 = pdVar10 + -(iVar11 * iVar2);
        piVar14 = piVar14 + 1;
        piVar9 = piVar9 + 1;
        if (iVar5 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar13 < 1) break;
LAB_0004a5da:
      dVar18 = 0.0;
      iVar5 = 0;
      pdVar7 = pdVar4;
      do {
        dVar19 = *pdVar7;
        iVar5 = iVar5 + 1;
        pdVar7 = pdVar7 + iVar17;
        dVar18 = dVar18 + dVar19;
      } while (iVar5 < aiStack_2e4[0x72]);
      *pdVar10 = dVar18;
    }
  } while( true );
}
