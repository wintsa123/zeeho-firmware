// 功能：实现 _gfortran_maxval_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXVAL intrinsic: i…"，并访问全局量 LAB_0003464c，根据条件分支处理。
// 名称：_gfortran_maxval_r8
// 地址：0x34530
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxval_r8(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  double *pdVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  double *pdVar8;
  int iVar9;
  int *piVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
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

  iVar12 = *param_3;
  cVar1 = (char)param_2[4];
  iVar9 = (int)cVar1;
  iVar5 = iVar12 + -1;
  if (iVar9 < iVar12 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar15 = iVar9 + -1;
  iVar2 = param_2[iVar5 * 3 + 8];
  iVar17 = param_2[iVar5 * 3 + 6];
  iVar16 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    piVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar10 = piVar6 + 3;
      iVar13 = piVar6[6];
      iVar5 = (piVar6[8] + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar13;
      piVar6 = piVar10;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar12 * 3 + -3 != piVar10);
  }
  if (iVar12 < iVar9) {
    piVar3 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar6 = param_2 + iVar12 * 3;
    piVar14 = local_dc + iVar12 + 0x3fffffff;
    do {
      piVar10 = piVar6 + 3;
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
      piVar6 = piVar10;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar1 * 3 != piVar10);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar12 = local_dc[iVar9 + -2];
      iVar5 = param_1[(iVar9 + -2) * 3 + 6];
      pdVar11 = (double *)FUN_000229a8(iVar12 * iVar5,8);
      *param_1 = (int)pdVar11;
      if (iVar12 * iVar5 != 0) goto LAB_0003464c;
LAB_000347c8:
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
      iVar12 = *piVar3;
      piVar6[6] = iVar5;
      piVar6[7] = 0;
      piVar6[8] = iVar12 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
      iVar5 = iVar5 * iVar12;
      piVar6 = piVar6 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar12 = local_dc[iVar9 + -2];
    iVar9 = param_1[(iVar9 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar9 * iVar12,8);
    *param_1 = iVar5;
    if (iVar9 * iVar12 == 0) goto LAB_000347c8;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXVAL");
    }
    if (iVar15 < 1) {
      pdVar11 = (double *)*param_1;
      goto LAB_0003464c;
    }
  }
  piVar6 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar14 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar10 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar9 = *piVar6;
    iVar12 = piVar10[6];
    piVar14 = piVar14 + 1;
    *piVar14 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar12;
    if (iVar9 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar5 < iVar15);
  pdVar11 = (double *)*param_1;
LAB_0003464c:
  uVar7 = (iVar2 + 1) - iVar16;
  pdVar4 = (double *)*param_2;
  aiStack_2e4[0x72] = uVar7 & ~((int)uVar7 >> 0x1f);
LAB_00034698:
  if (0 < (int)uVar7) goto LAB_00034712;
LAB_0003469e:
  *pdVar11 = -1.79769313486232e+308;
LAB_000346a2:
  while( true ) {
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pdVar4 = pdVar4 + aiStack_a4[1];
    pdVar11 = pdVar11 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00034698;
    pdVar4 = pdVar4 + -(local_dc[0] * aiStack_a4[1]);
    pdVar11 = pdVar11 + -(local_dc[0] * local_64[0]);
    if (iVar15 < 2) {
      return;
    }
    piVar3 = local_64;
    piVar6 = local_dc;
    iVar5 = 1;
    piVar14 = aiStack_2e4 + 0x74;
    piVar10 = aiStack_a4 + 2;
    while( true ) {
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
      iVar16 = *piVar6;
      iVar12 = *piVar14 + 1;
      iVar9 = *piVar10;
      iVar2 = *piVar3;
      *piVar14 = iVar12;
      pdVar4 = pdVar4 + iVar9;
      pdVar11 = pdVar11 + iVar2;
      if (iVar12 != iVar16) break;
      iVar5 = iVar5 + 1;
      *piVar14 = 0;
      pdVar4 = pdVar4 + -(iVar12 * iVar9);
      pdVar11 = pdVar11 + -(iVar12 * iVar2);
      piVar14 = piVar14 + 1;
      piVar10 = piVar10 + 1;
      if (iVar5 == iVar15) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if ((int)uVar7 < 1) break;
LAB_00034712:
    iVar5 = 0;
    pdVar8 = pdVar4;
    while (dVar18 = *pdVar8, dVar18 < -INFINITY) {
      iVar5 = iVar5 + 1;
      pdVar8 = pdVar8 + iVar17;
      if (aiStack_2e4[0x72] <= iVar5) goto LAB_00034758;
    }
    dVar19 = -INFINITY;
    while( true ) {
      iVar5 = iVar5 + 1;
      pdVar8 = pdVar8 + iVar17;
      if (dVar19 < dVar18) {
        dVar19 = dVar18;
      }
      if (aiStack_2e4[0x72] <= iVar5) break;
      dVar18 = *pdVar8;
    }
    *pdVar11 = dVar19;
  }
  goto LAB_0003469e;
LAB_00034758:
  *pdVar11 = NAN;
  goto LAB_000346a2;
}
