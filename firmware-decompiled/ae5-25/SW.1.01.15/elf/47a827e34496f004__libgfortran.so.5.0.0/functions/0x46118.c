// 功能：实现 _gfortran_product_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_00046234，根据条件分支处理。
// 名称：_gfortran_product_r8
// 地址：0x46118
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_product_r8(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  double *pdVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  double *pdVar14;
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

  iVar10 = *param_3;
  cVar1 = (char)param_2[4];
  iVar7 = (int)cVar1;
  iVar5 = iVar10 + -1;
  if (iVar7 < iVar10 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar10);
  }
  iVar15 = iVar7 + -1;
  iVar2 = param_2[iVar5 * 3 + 8];
  iVar17 = param_2[iVar5 * 3 + 6];
  iVar16 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    piVar6 = param_2;
    piVar13 = local_dc;
    do {
      piVar8 = piVar6 + 3;
      iVar11 = piVar6[6];
      iVar5 = (piVar6[8] + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar11;
      piVar6 = piVar8;
      piVar13 = piVar13 + 1;
    } while (param_2 + iVar10 * 3 + -3 != piVar8);
  }
  if (iVar10 < iVar7) {
    piVar3 = aiStack_a4 + iVar10 + 0x3fffffff;
    piVar6 = param_2 + iVar10 * 3;
    piVar13 = local_dc + iVar10 + 0x3fffffff;
    do {
      piVar8 = piVar6 + 3;
      iVar5 = piVar6[8];
      piVar3 = piVar3 + 1;
      *piVar3 = piVar6[6];
      iVar5 = (iVar5 + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar5;
      }
      piVar6 = piVar8;
      piVar13 = piVar13 + 1;
    } while (param_2 + (short)cVar1 * 3 != piVar8);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar5 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      pdVar9 = (double *)FUN_000229a8(iVar7 * iVar5,8);
      *param_1 = (int)pdVar9;
      if (iVar7 * iVar5 != 0) goto LAB_00046234;
LAB_0004637a:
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
      iVar10 = *piVar3;
      piVar6[6] = iVar5;
      piVar6[7] = 0;
      piVar6[8] = iVar10 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
      iVar5 = iVar5 * iVar10;
      piVar6 = piVar6 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar10 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar7 * iVar10,8);
    *param_1 = iVar5;
    if (iVar7 * iVar10 == 0) goto LAB_0004637a;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PRODUCT");
    }
    if (iVar15 < 1) {
      pdVar9 = (double *)*param_1;
      goto LAB_00046234;
    }
  }
  piVar6 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar13 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar7 = *piVar6;
    iVar10 = piVar8[6];
    piVar13 = piVar13 + 1;
    *piVar13 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar10;
    if (iVar7 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar15);
  pdVar9 = (double *)*param_1;
LAB_00046234:
  pdVar4 = (double *)*param_2;
  uVar12 = (iVar2 + 1) - iVar16;
  aiStack_2e4[0x72] = uVar12 & ~((int)uVar12 >> 0x1f);
LAB_0004627a:
  if (0 < (int)uVar12) goto LAB_000462f4;
  do {
    *pdVar9 = 1.0;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pdVar4 = pdVar4 + aiStack_a4[1];
      pdVar9 = pdVar9 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0004627a;
      pdVar4 = pdVar4 + -(local_dc[0] * aiStack_a4[1]);
      pdVar9 = pdVar9 + -(local_dc[0] * local_64[0]);
      if (iVar15 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar6 = local_dc;
      iVar5 = 1;
      piVar13 = aiStack_2e4 + 0x74;
      piVar8 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 1;
        iVar16 = *piVar6;
        iVar10 = *piVar13 + 1;
        iVar7 = *piVar8;
        iVar2 = *piVar3;
        *piVar13 = iVar10;
        pdVar4 = pdVar4 + iVar7;
        pdVar9 = pdVar9 + iVar2;
        if (iVar10 != iVar16) break;
        iVar5 = iVar5 + 1;
        *piVar13 = 0;
        pdVar4 = pdVar4 + -(iVar10 * iVar7);
        pdVar9 = pdVar9 + -(iVar10 * iVar2);
        piVar13 = piVar13 + 1;
        piVar8 = piVar8 + 1;
        if (iVar5 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar12 < 1) break;
LAB_000462f4:
      dVar18 = 1.0;
      iVar5 = 0;
      pdVar14 = pdVar4;
      do {
        dVar19 = *pdVar14;
        iVar5 = iVar5 + 1;
        pdVar14 = pdVar14 + iVar17;
        dVar18 = dVar18 * dVar19;
      } while (iVar5 < aiStack_2e4[0x72]);
      *pdVar9 = dVar18;
    }
  } while( true );
}
