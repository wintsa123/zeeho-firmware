// 功能：实现 _gfortran_product_c8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_00047334，根据条件分支处理。
// 名称：_gfortran_product_c8
// 地址：0x47214
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_product_c8(int *param_1,int *param_2,int *param_3)

{
  double *pdVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  double *pdVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar8 = *param_3;
  cVar2 = (char)param_2[4];
  iVar9 = (int)cVar2;
  iVar12 = iVar8 + -1;
  if (iVar9 < iVar8 || iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar16 = iVar9 + -1;
  iVar3 = param_2[iVar12 * 3 + 8];
  iVar4 = param_2[iVar12 * 3 + 6];
  iVar18 = param_2[iVar12 * 3 + 7];
  if (iVar12 != 0) {
    piVar6 = aiStack_a4;
    piVar5 = param_2;
    piVar15 = local_dc;
    do {
      piVar10 = piVar5 + 3;
      iVar12 = piVar5[6];
      iVar13 = (piVar5[8] + 1) - piVar5[7];
      if (iVar13 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar13;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = iVar12;
      piVar5 = piVar10;
      piVar15 = piVar15 + 1;
    } while (param_2 + iVar8 * 3 + -3 != piVar10);
  }
  if (iVar8 < iVar9) {
    piVar6 = aiStack_a4 + iVar8 + 0x3fffffff;
    piVar5 = param_2 + iVar8 * 3;
    piVar15 = local_dc + iVar8 + 0x3fffffff;
    do {
      piVar10 = piVar5 + 3;
      iVar8 = piVar5[6];
      iVar12 = (piVar5[8] + 1) - piVar5[7];
      if (iVar12 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar12;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = iVar8;
      piVar5 = piVar10;
      piVar15 = piVar15 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar10);
  }
  if (*param_1 == 0) {
    if (iVar16 < 1) {
      *(char *)(param_1 + 4) = (char)iVar16;
      param_1[1] = 0;
      iVar12 = local_dc[iVar9 + -2];
      iVar8 = param_1[(iVar9 + -2) * 3 + 6];
      pdVar11 = (double *)FUN_000229a8(iVar12 * iVar8,0x10);
      *param_1 = (int)pdVar11;
      if (iVar12 * iVar8 != 0) goto LAB_00047334;
LAB_000474b8:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar6 = aiStack_2e4 + 0x81;
    iVar8 = 1;
    piVar5 = param_1;
    while( true ) {
      piVar6 = piVar6 + 1;
      iVar12 = *piVar6;
      piVar5[6] = iVar8;
      piVar5[7] = 0;
      piVar5[8] = iVar12 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar5 + 3) break;
      iVar8 = iVar8 * iVar12;
      piVar5 = piVar5 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar16;
    param_1[1] = 0;
    iVar12 = local_dc[iVar9 + -2];
    iVar9 = param_1[(iVar9 + -2) * 3 + 6];
    iVar8 = FUN_000229a8(iVar9 * iVar12,0x10);
    *param_1 = iVar8;
    if (iVar9 * iVar12 == 0) goto LAB_000474b8;
  }
  else {
    if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar16);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PRODUCT");
    }
    if (iVar16 < 1) {
      pdVar11 = (double *)*param_1;
      goto LAB_00047334;
    }
  }
  piVar5 = aiStack_2e4 + 0x81;
  iVar8 = 0;
  piVar15 = aiStack_2e4 + 0x72;
  piVar6 = &iStack_68;
  piVar10 = param_1;
  do {
    piVar5 = piVar5 + 1;
    iVar12 = *piVar5;
    iVar9 = piVar10[6];
    piVar15 = piVar15 + 1;
    *piVar15 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar9;
    if (iVar12 < 1) {
      return;
    }
    iVar8 = iVar8 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar8 < iVar16);
  pdVar11 = (double *)*param_1;
LAB_00047334:
  uVar17 = (iVar3 + 1) - iVar18;
  pdVar7 = (double *)*param_2;
  aiStack_2e4[0x72] = uVar17 & ~((int)uVar17 >> 0x1f);
LAB_0004738c:
  if (0 < (int)uVar17) goto LAB_00047414;
  do {
    *pdVar11 = 1.0;
    *(undefined4 *)(pdVar11 + 1) = 0;
    *(undefined4 *)((int)pdVar11 + 0xc) = 0;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pdVar7 = pdVar7 + aiStack_a4[1] * 2;
      pdVar11 = pdVar11 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0004738c;
      pdVar7 = pdVar7 + local_dc[0] * aiStack_a4[1] * -2;
      pdVar11 = pdVar11 + local_dc[0] * local_64[0] * -2;
      if (iVar16 < 2) {
        return;
      }
      piVar6 = local_64;
      piVar5 = local_dc;
      iVar8 = 1;
      piVar15 = aiStack_2e4 + 0x74;
      piVar10 = aiStack_a4 + 2;
      while( true ) {
        piVar6 = piVar6 + 1;
        piVar5 = piVar5 + 1;
        iVar18 = *piVar5;
        iVar12 = *piVar15 + 1;
        iVar9 = *piVar10;
        iVar3 = *piVar6;
        *piVar15 = iVar12;
        pdVar7 = pdVar7 + iVar9 * 2;
        pdVar11 = pdVar11 + iVar3 * 2;
        if (iVar12 != iVar18) break;
        iVar8 = iVar8 + 1;
        *piVar15 = 0;
        pdVar7 = pdVar7 + iVar12 * iVar9 * -2;
        pdVar11 = pdVar11 + iVar12 * iVar3 * -2;
        piVar15 = piVar15 + 1;
        piVar10 = piVar10 + 1;
        if (iVar8 == iVar16) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar17 < 1) break;
LAB_00047414:
      dVar20 = 0.0;
      iVar8 = 0;
      dVar21 = 1.0;
      pdVar14 = pdVar7;
      do {
        pdVar1 = pdVar14 + 1;
        iVar8 = iVar8 + 1;
        dVar22 = *pdVar14;
        pdVar14 = pdVar14 + iVar4 * 2;
        dVar19 = dVar20 * *pdVar1;
        dVar20 = dVar21 * *pdVar1 + dVar20 * dVar22;
        dVar21 = dVar21 * dVar22 - dVar19;
      } while (iVar8 < aiStack_2e4[0x72]);
      *pdVar11 = dVar21;
      pdVar11[1] = dVar20;
    }
  } while( true );
}
