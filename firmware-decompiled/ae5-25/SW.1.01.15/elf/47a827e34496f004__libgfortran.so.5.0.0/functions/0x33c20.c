// 功能：实现 _gfortran_maxval_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXVAL intrinsic: i…"，并访问全局量 LAB_00033d42，根据条件分支处理。
// 名称：_gfortran_maxval_r4
// 地址：0x33c20
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxval_r4(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  float fVar19;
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
              ("Dim argument incorrect in MAXVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar10);
  }
  iVar13 = iVar7 + -1;
  iVar16 = param_2[iVar5 * 3 + 8];
  iVar14 = param_2[iVar5 * 3 + 6];
  iVar17 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    piVar2 = param_2;
    piVar12 = local_dc;
    do {
      piVar8 = piVar2 + 3;
      iVar11 = piVar2[6];
      iVar5 = (piVar2[8] + 1) - piVar2[7];
      if (iVar5 < 0) {
        *piVar12 = 0;
      }
      else {
        *piVar12 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar11;
      piVar2 = piVar8;
      piVar12 = piVar12 + 1;
    } while (param_2 + iVar10 * 3 + -3 != piVar8);
  }
  if (iVar10 < iVar7) {
    piVar3 = aiStack_a4 + iVar10 + 0x3fffffff;
    piVar2 = param_2 + iVar10 * 3;
    piVar12 = local_dc + iVar10 + 0x3fffffff;
    do {
      piVar8 = piVar2 + 3;
      iVar10 = piVar2[6];
      iVar5 = (piVar2[8] + 1) - piVar2[7];
      if (iVar5 < 0) {
        *piVar12 = 0;
      }
      else {
        *piVar12 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar10;
      piVar2 = piVar8;
      piVar12 = piVar12 + 1;
    } while (param_2 + (short)cVar1 * 3 != piVar8);
  }
  if (*param_1 == 0) {
    if (iVar13 < 1) {
      *(char *)(param_1 + 4) = (char)iVar13;
      param_1[1] = 0;
      iVar10 = local_dc[iVar7 + -2];
      iVar5 = param_1[(iVar7 + -2) * 3 + 6];
      pfVar9 = (float *)FUN_000229a8(iVar10 * iVar5,4);
      *param_1 = (int)pfVar9;
      if (iVar10 * iVar5 != 0) goto LAB_00033d42;
LAB_00033ebe:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar2 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar10 = *piVar3;
      piVar2[6] = iVar5;
      piVar2[7] = 0;
      piVar2[8] = iVar10 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar2 + 3) break;
      iVar5 = iVar5 * iVar10;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar13;
    param_1[1] = 0;
    iVar10 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar7 * iVar10,4);
    *param_1 = iVar5;
    if (iVar7 * iVar10 == 0) goto LAB_00033ebe;
  }
  else {
    if ((char)param_1[4] != iVar13) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar13);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXVAL");
    }
    if (iVar13 < 1) {
      pfVar9 = (float *)*param_1;
      goto LAB_00033d42;
    }
  }
  piVar2 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar12 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar2 = piVar2 + 1;
    iVar10 = *piVar2;
    iVar7 = piVar8[6];
    piVar12 = piVar12 + 1;
    *piVar12 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar7;
    if (iVar10 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar13);
  pfVar9 = (float *)*param_1;
LAB_00033d42:
  uVar15 = (iVar16 + 1) - iVar17;
  pfVar4 = (float *)*param_2;
  aiStack_2e4[0x72] = uVar15 & ~((int)uVar15 >> 0x1f);
LAB_00033d88:
  if (0 < (int)uVar15) goto LAB_00033e06;
LAB_00033d8e:
  *pfVar9 = -3.4028235e+38;
LAB_00033d96:
  while( true ) {
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pfVar4 = pfVar4 + aiStack_a4[1];
    pfVar9 = pfVar9 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00033d88;
    pfVar4 = pfVar4 + -(local_dc[0] * aiStack_a4[1]);
    pfVar9 = pfVar9 + -(local_dc[0] * local_64[0]);
    if (iVar13 < 2) {
      return;
    }
    piVar3 = local_64;
    piVar2 = local_dc;
    iVar5 = 1;
    piVar12 = aiStack_2e4 + 0x74;
    piVar8 = aiStack_a4 + 2;
    while( true ) {
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar17 = *piVar2;
      iVar10 = *piVar12 + 1;
      iVar7 = *piVar8;
      iVar16 = *piVar3;
      *piVar12 = iVar10;
      pfVar4 = pfVar4 + iVar7;
      pfVar9 = pfVar9 + iVar16;
      if (iVar10 != iVar17) break;
      iVar5 = iVar5 + 1;
      *piVar12 = 0;
      pfVar4 = pfVar4 + -(iVar10 * iVar7);
      pfVar9 = pfVar9 + -(iVar10 * iVar16);
      piVar12 = piVar12 + 1;
      piVar8 = piVar8 + 1;
      if (iVar5 == iVar13) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if ((int)uVar15 < 1) break;
LAB_00033e06:
    iVar5 = 0;
    pfVar6 = pfVar4;
    while (fVar19 = *pfVar6, fVar19 < -INFINITY) {
      iVar5 = iVar5 + 1;
      pfVar6 = pfVar6 + iVar14;
      if (aiStack_2e4[0x72] <= iVar5) goto LAB_00033e4c;
    }
    fVar18 = -INFINITY;
    while( true ) {
      iVar5 = iVar5 + 1;
      pfVar6 = pfVar6 + iVar14;
      if (fVar18 < fVar19) {
        fVar18 = fVar19;
      }
      if (aiStack_2e4[0x72] <= iVar5) break;
      fVar19 = *pfVar6;
    }
    *pfVar9 = fVar18;
  }
  goto LAB_00033d8e;
LAB_00033e4c:
  *pfVar9 = NAN;
  goto LAB_00033d96;
}
