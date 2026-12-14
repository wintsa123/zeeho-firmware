// 功能：实现 _gfortran_minloc1_4_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003f1d2，根据条件分支处理。
// 名称：_gfortran_minloc1_4_r8
// 地址：0x3f0b0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_r8(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  double *pdVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  double dVar19;
  double dVar20;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar1 = (char)param_2[4];
  iVar6 = (int)cVar1;
  iVar15 = iVar12 + -1;
  aiStack_2e4[0x72] = param_4;
  if (iVar6 < iVar12 || iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar14 = iVar6 + -1;
  iVar2 = param_2[iVar15 * 3 + 8];
  iVar5 = param_2[iVar15 * 3 + 6];
  iVar16 = param_2[iVar15 * 3 + 7];
  if (iVar15 != 0) {
    piVar8 = aiStack_a4;
    piVar3 = param_2;
    piVar13 = local_dc;
    do {
      piVar7 = piVar3 + 3;
      iVar15 = piVar3[6];
      iVar9 = (piVar3[8] + 1) - piVar3[7];
      if (iVar9 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar9;
      }
      piVar8 = piVar8 + 1;
      *piVar8 = iVar15;
      piVar3 = piVar7;
      piVar13 = piVar13 + 1;
    } while (piVar7 != param_2 + iVar12 * 3 + -3);
  }
  if (iVar12 < iVar6) {
    piVar8 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar3 = local_dc + iVar12 + 0x3fffffff;
    piVar13 = param_2 + iVar12 * 3;
    do {
      piVar7 = piVar13 + 3;
      iVar12 = piVar13[6];
      iVar15 = (piVar13[8] + 1) - piVar13[7];
      if (iVar15 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar15;
      }
      piVar8 = piVar8 + 1;
      *piVar8 = iVar12;
      piVar3 = piVar3 + 1;
      piVar13 = piVar7;
    } while (piVar7 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (iVar14 < 1) {
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar12 = local_dc[iVar6 + -2];
      iVar6 = param_1[(iVar6 + -2) * 3 + 6];
      piVar8 = (int *)FUN_000229a8(iVar12 * iVar6,4);
      *param_1 = (int)piVar8;
      if (iVar12 * iVar6 != 0) goto LAB_0003f1d2;
LAB_0003f39c:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar8 = aiStack_2e4 + 0x81;
    iVar12 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar8 = piVar8 + 1;
      iVar15 = *piVar8;
      piVar3[6] = iVar12;
      piVar3[7] = 0;
      piVar3[8] = iVar15 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
      iVar12 = iVar12 * iVar15;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar14;
    param_1[1] = 0;
    iVar12 = local_dc[iVar6 + -2];
    iVar15 = param_1[(iVar6 + -2) * 3 + 6];
    iVar6 = FUN_000229a8(iVar15 * iVar12,4);
    *param_1 = iVar6;
    if (iVar15 * iVar12 == 0) goto LAB_0003f39c;
  }
  else {
    if ((char)param_1[4] != iVar14) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar14);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar14 < 1) {
      piVar8 = (int *)*param_1;
      goto LAB_0003f1d2;
    }
  }
  piVar13 = aiStack_2e4 + 0x81;
  iVar6 = 0;
  piVar8 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar7 = param_1;
  do {
    piVar13 = piVar13 + 1;
    iVar12 = *piVar13;
    iVar15 = piVar7[6];
    piVar8 = piVar8 + 1;
    *piVar8 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar15;
    if (iVar12 < 1) {
      return;
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 3;
  } while (iVar6 < iVar14);
  piVar8 = (int *)*param_1;
LAB_0003f1d2:
  uVar10 = (iVar2 + 1) - iVar16;
  pdVar4 = (double *)*param_2;
  uVar18 = uVar10 & ~((int)uVar10 >> 0x1f);
LAB_0003f202:
  if ((int)uVar10 < 1) {
    *piVar8 = 0;
    goto LAB_0003f20e;
  }
LAB_0003f290:
  iVar6 = 0;
  pdVar11 = pdVar4;
LAB_0003f2a0:
  dVar19 = *pdVar11;
  if (INFINITY < dVar19) goto LAB_0003f298;
  iVar15 = iVar6 + 1;
  iVar12 = iVar15;
  if (aiStack_2e4[0x72] == 0) {
    if (iVar6 < (int)uVar18) {
      dVar20 = *pdVar11;
      if (*pdVar11 < dVar19) goto LAB_0003f32e;
      while( true ) {
        pdVar11 = pdVar11 + iVar5;
        iVar6 = iVar15 + 1;
        if ((int)uVar18 <= iVar15) break;
        iVar15 = iVar6;
        dVar20 = *pdVar11;
        if (*pdVar11 < dVar19) {
LAB_0003f32e:
          dVar19 = dVar20;
          iVar12 = iVar15;
        }
      }
    }
  }
  else if (iVar6 < (int)uVar18) {
    dVar20 = dVar19;
    while( true ) {
      if (dVar20 <= dVar19) {
        iVar12 = iVar15;
        dVar19 = dVar20;
      }
      if ((int)uVar18 <= iVar15) break;
      iVar15 = iVar15 + 1;
      pdVar11 = pdVar11 + iVar5;
      dVar20 = *pdVar11;
    }
  }
  *piVar8 = iVar12;
  goto LAB_0003f20e;
LAB_0003f298:
  iVar6 = iVar6 + 1;
  pdVar11 = pdVar11 + iVar5;
  if ((int)uVar18 <= iVar6) goto LAB_0003f2f4;
  goto LAB_0003f2a0;
LAB_0003f2f4:
  *piVar8 = 1;
LAB_0003f20e:
  do {
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pdVar4 = pdVar4 + aiStack_a4[1];
    piVar8 = piVar8 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0003f202;
    pdVar4 = pdVar4 + -(aiStack_2e4[0x73] * aiStack_a4[1]);
    piVar8 = piVar8 + -(aiStack_2e4[0x73] * local_64[0]);
    if (iVar14 < 2) {
      return;
    }
    piVar3 = local_64;
    piVar13 = local_dc;
    iVar6 = 1;
    piVar7 = aiStack_2e4 + 0x74;
    piVar17 = aiStack_a4 + 2;
    while( true ) {
      piVar3 = piVar3 + 1;
      piVar13 = piVar13 + 1;
      iVar16 = *piVar13;
      iVar15 = *piVar7 + 1;
      iVar12 = *piVar17;
      iVar2 = *piVar3;
      *piVar7 = iVar15;
      pdVar4 = pdVar4 + iVar12;
      piVar8 = piVar8 + iVar2;
      if (iVar15 != iVar16) break;
      iVar6 = iVar6 + 1;
      *piVar7 = 0;
      pdVar4 = pdVar4 + -(iVar15 * iVar12);
      piVar8 = piVar8 + -(iVar15 * iVar2);
      piVar7 = piVar7 + 1;
      piVar17 = piVar17 + 1;
      if (iVar6 == iVar14) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if (0 < (int)uVar10) goto LAB_0003f290;
    *piVar8 = 0;
  } while( true );
}
