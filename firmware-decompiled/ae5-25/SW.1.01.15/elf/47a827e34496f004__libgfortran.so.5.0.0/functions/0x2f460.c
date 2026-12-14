// 功能：实现 _gfortran_maxloc1_4_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002f586，根据条件分支处理。
// 名称：_gfortran_maxloc1_4_r4
// 地址：0x2f460
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_4_r4(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar5 = *param_3;
  cVar2 = (char)param_2[4];
  iVar6 = (int)cVar2;
  iVar14 = iVar5 + -1;
  aiStack_2e4[0x72] = param_4;
  if (iVar6 < iVar5 || iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar13 = iVar6 + -1;
  iVar9 = param_2[iVar14 * 3 + 8];
  iVar10 = param_2[iVar14 * 3 + 6];
  iVar17 = param_2[iVar14 * 3 + 7];
  if (iVar14 != 0) {
    piVar8 = aiStack_a4;
    piVar3 = param_2;
    piVar15 = local_dc;
    do {
      piVar7 = piVar3 + 3;
      iVar14 = piVar3[8];
      piVar8 = piVar8 + 1;
      *piVar8 = piVar3[6];
      iVar14 = (iVar14 + 1) - piVar3[7];
      if (iVar14 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar14;
      }
      piVar3 = piVar7;
      piVar15 = piVar15 + 1;
    } while (param_2 + iVar5 * 3 + -3 != piVar7);
  }
  if (iVar5 < iVar6) {
    piVar8 = aiStack_a4 + iVar5 + 0x3fffffff;
    piVar3 = param_2 + iVar5 * 3;
    piVar15 = local_dc + iVar5 + 0x3fffffff;
    do {
      piVar7 = piVar3 + 3;
      iVar5 = piVar3[6];
      iVar14 = (piVar3[8] + 1) - piVar3[7];
      if (iVar14 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar14;
      }
      piVar8 = piVar8 + 1;
      *piVar8 = iVar5;
      piVar3 = piVar7;
      piVar15 = piVar15 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar7);
  }
  if (*param_1 == 0) {
    if (iVar13 < 1) {
      *(char *)(param_1 + 4) = (char)iVar13;
      param_1[1] = 0;
      iVar5 = local_dc[iVar6 + -2];
      iVar6 = param_1[(iVar6 + -2) * 3 + 6];
      piVar8 = (int *)FUN_000229a8(iVar6 * iVar5,4);
      *param_1 = (int)piVar8;
      if (iVar6 * iVar5 != 0) goto LAB_0002f586;
LAB_0002f724:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar8 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar8 = piVar8 + 1;
      iVar14 = *piVar8;
      piVar3[6] = iVar5;
      piVar3[7] = 0;
      piVar3[8] = iVar14 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar3 + 3) break;
      iVar5 = iVar5 * iVar14;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar13;
    param_1[1] = 0;
    iVar14 = local_dc[iVar6 + -2];
    iVar6 = param_1[(iVar6 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar6 * iVar14,4);
    *param_1 = iVar5;
    if (iVar6 * iVar14 == 0) goto LAB_0002f724;
  }
  else {
    if ((char)param_1[4] != iVar13) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar13);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar13 < 1) {
      piVar8 = (int *)*param_1;
      goto LAB_0002f586;
    }
  }
  piVar15 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar8 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar7 = param_1;
  do {
    piVar15 = piVar15 + 1;
    iVar6 = *piVar15;
    iVar14 = piVar7[6];
    piVar8 = piVar8 + 1;
    *piVar8 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar14;
    if (iVar6 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 3;
  } while (iVar5 < iVar13);
  piVar8 = (int *)*param_1;
LAB_0002f586:
  uVar11 = (iVar9 + 1) - iVar17;
  pfVar4 = (float *)*param_2;
  uVar18 = uVar11 & ~((int)uVar11 >> 0x1f);
LAB_0002f5b6:
  if ((int)uVar11 < 1) {
    *piVar8 = 0;
    goto LAB_0002f5c2;
  }
LAB_0002f644:
  iVar5 = 0;
  pfVar12 = pfVar4;
LAB_0002f654:
  fVar19 = *pfVar12;
  if (fVar19 < -INFINITY) goto LAB_0002f64c;
  iVar6 = iVar5 + 1;
  if (iVar5 < (int)uVar18) {
    iVar5 = iVar6;
    fVar20 = fVar19;
    while( true ) {
      bVar1 = fVar20 < fVar19;
      if (aiStack_2e4[0x72] != 0) {
        if (fVar20 <= fVar19) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      pfVar12 = pfVar12 + iVar10;
      if (bVar1) {
        fVar20 = fVar19;
        iVar6 = iVar5;
      }
      if ((int)uVar18 <= iVar5) break;
      fVar19 = *pfVar12;
      iVar5 = iVar5 + 1;
    }
  }
  *piVar8 = iVar6;
  goto LAB_0002f5c2;
LAB_0002f64c:
  iVar5 = iVar5 + 1;
  pfVar12 = pfVar12 + iVar10;
  if ((int)uVar18 <= iVar5) goto LAB_0002f6ba;
  goto LAB_0002f654;
LAB_0002f6ba:
  *piVar8 = 1;
LAB_0002f5c2:
  do {
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pfVar4 = pfVar4 + aiStack_a4[1];
    piVar8 = piVar8 + local_64[0];
    if (local_dc[0] != aiStack_2e4[0x73]) goto LAB_0002f5b6;
    pfVar4 = pfVar4 + -(aiStack_a4[1] * aiStack_2e4[0x73]);
    piVar8 = piVar8 + -(local_64[0] * aiStack_2e4[0x73]);
    if (iVar13 < 2) {
      return;
    }
    piVar3 = local_64;
    piVar15 = local_dc;
    iVar5 = 1;
    piVar7 = aiStack_2e4 + 0x74;
    piVar16 = aiStack_a4 + 2;
    while( true ) {
      piVar3 = piVar3 + 1;
      piVar15 = piVar15 + 1;
      iVar17 = *piVar15;
      iVar14 = *piVar7 + 1;
      iVar6 = *piVar16;
      iVar9 = *piVar3;
      *piVar7 = iVar14;
      pfVar4 = pfVar4 + iVar6;
      piVar8 = piVar8 + iVar9;
      if (iVar14 != iVar17) break;
      iVar5 = iVar5 + 1;
      *piVar7 = 0;
      pfVar4 = pfVar4 + -(iVar14 * iVar6);
      piVar8 = piVar8 + -(iVar14 * iVar9);
      piVar7 = piVar7 + 1;
      piVar16 = piVar16 + 1;
      if (iVar5 == iVar13) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if (0 < (int)uVar11) goto LAB_0002f644;
    *piVar8 = 0;
  } while( true );
}
