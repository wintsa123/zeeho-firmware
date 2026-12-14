// 功能：实现 _gfortran_sum_c8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in SUM intrinsic: is %…"，并访问全局量 LAB_0004b600，根据条件分支处理。
// 名称：_gfortran_sum_c8
// 地址：0x4b4e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sum_c8(int *param_1,int *param_2,int *param_3)

{
  double *pdVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  double *pdVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  double *pdVar10;
  int iVar11;
  double *pdVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar3 = (char)param_2[4];
  iVar8 = (int)cVar3;
  iVar6 = iVar11 + -1;
  if (iVar8 < iVar11 || iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in SUM intrinsic: is %ld, should be between 1 and %ld",iVar11
              );
  }
  iVar15 = iVar8 + -1;
  iVar16 = param_2[iVar6 * 3 + 8];
  iVar13 = param_2[iVar6 * 3 + 6];
  iVar19 = param_2[iVar6 * 3 + 7];
  if (iVar6 != 0) {
    piVar4 = aiStack_a4;
    piVar7 = param_2;
    piVar14 = local_dc;
    do {
      piVar9 = piVar7 + 7;
      piVar2 = piVar7 + 8;
      iVar17 = piVar7[6];
      piVar7 = piVar7 + 3;
      iVar6 = (*piVar2 + 1) - *piVar9;
      if (iVar6 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar6;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar17;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar11 * 3 + -3 != piVar7);
  }
  if (iVar11 < iVar8) {
    piVar4 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar7 = param_2 + iVar11 * 3;
    piVar14 = local_dc + iVar11 + 0x3fffffff;
    do {
      piVar9 = piVar7 + 3;
      iVar11 = piVar7[6];
      iVar6 = (piVar7[8] + 1) - piVar7[7];
      if (iVar6 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar6;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar11;
      piVar7 = piVar9;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar3 * 3 != piVar9);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar11 = local_dc[iVar8 + -2];
      iVar6 = param_1[(iVar8 + -2) * 3 + 6];
      pdVar10 = (double *)FUN_000229a8(iVar11 * iVar6,0x10);
      *param_1 = (int)pdVar10;
      if (iVar11 * iVar6 != 0) goto LAB_0004b600;
LAB_0004b76c:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar4 = aiStack_2e4 + 0x81;
    iVar6 = 1;
    piVar7 = param_1;
    while( true ) {
      piVar4 = piVar4 + 1;
      iVar11 = *piVar4;
      piVar7[6] = iVar6;
      piVar7[7] = 0;
      piVar7[8] = iVar11 + -1;
      if (param_1 + (short)cVar3 * 3 + -3 == piVar7 + 3) break;
      iVar6 = iVar6 * iVar11;
      piVar7 = piVar7 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar11 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar6 = FUN_000229a8(iVar8 * iVar11,0x10);
    *param_1 = iVar6;
    if (iVar8 * iVar11 == 0) goto LAB_0004b76c;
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
      goto LAB_0004b600;
    }
  }
  piVar7 = aiStack_2e4 + 0x81;
  iVar6 = 0;
  piVar14 = aiStack_2e4 + 0x72;
  piVar4 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar7 = piVar7 + 1;
    iVar11 = *piVar7;
    iVar8 = piVar9[6];
    piVar14 = piVar14 + 1;
    *piVar14 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar8;
    if (iVar11 < 1) {
      return;
    }
    iVar6 = iVar6 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar6 < iVar15);
  pdVar10 = (double *)*param_1;
LAB_0004b600:
  uVar18 = (iVar16 + 1) - iVar19;
  pdVar5 = (double *)*param_2;
  aiStack_2e4[0x72] = uVar18 & ~((int)uVar18 >> 0x1f);
LAB_0004b64e:
  if (0 < (int)uVar18) goto LAB_0004b6d6;
  do {
    *pdVar10 = 0.0;
    *(undefined4 *)(pdVar10 + 1) = 0;
    *(undefined4 *)((int)pdVar10 + 0xc) = 0;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pdVar5 = pdVar5 + aiStack_a4[1] * 2;
      pdVar10 = pdVar10 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0004b64e;
      pdVar5 = pdVar5 + local_dc[0] * aiStack_a4[1] * -2;
      pdVar10 = pdVar10 + local_dc[0] * local_64[0] * -2;
      if (iVar15 < 2) {
        return;
      }
      piVar4 = local_64;
      piVar7 = local_dc;
      iVar6 = 1;
      piVar14 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar4 = piVar4 + 1;
        piVar7 = piVar7 + 1;
        iVar19 = *piVar7;
        iVar11 = *piVar14 + 1;
        iVar8 = *piVar9;
        iVar16 = *piVar4;
        *piVar14 = iVar11;
        pdVar5 = pdVar5 + iVar8 * 2;
        pdVar10 = pdVar10 + iVar16 * 2;
        if (iVar11 != iVar19) break;
        iVar6 = iVar6 + 1;
        *piVar14 = 0;
        pdVar5 = pdVar5 + iVar11 * iVar8 * -2;
        pdVar10 = pdVar10 + iVar11 * iVar16 * -2;
        piVar14 = piVar14 + 1;
        piVar9 = piVar9 + 1;
        if (iVar6 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar18 < 1) break;
LAB_0004b6d6:
      dVar20 = 0.0;
      iVar6 = 0;
      dVar21 = 0.0;
      pdVar12 = pdVar5;
      do {
        dVar22 = *pdVar12;
        iVar6 = iVar6 + 1;
        pdVar1 = pdVar12 + 1;
        pdVar12 = pdVar12 + iVar13 * 2;
        dVar21 = dVar21 + dVar22;
        dVar20 = dVar20 + *pdVar1;
      } while (iVar6 < aiStack_2e4[0x72]);
      *pdVar10 = dVar21;
      pdVar10[1] = dVar20;
    }
  } while( true );
}
