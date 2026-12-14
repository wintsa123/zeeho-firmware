// 功能：实现 _gfortran_minloc1_4_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003de3e，根据条件分支处理。
// 名称：_gfortran_minloc1_4_r4
// 地址：0x3dd1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_r4(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar13 = *param_3;
  cVar2 = (char)param_2[4];
  iVar7 = (int)cVar2;
  iVar16 = iVar13 + -1;
  aiStack_2e4[0x72] = param_4;
  if (iVar7 < iVar13 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar13);
  }
  iVar15 = iVar7 + -1;
  iVar3 = param_2[iVar16 * 3 + 8];
  iVar6 = param_2[iVar16 * 3 + 6];
  iVar17 = param_2[iVar16 * 3 + 7];
  if (iVar16 != 0) {
    piVar9 = aiStack_a4;
    piVar4 = param_2;
    piVar14 = local_dc;
    do {
      piVar8 = piVar4 + 3;
      iVar16 = piVar4[6];
      iVar10 = (piVar4[8] + 1) - piVar4[7];
      if (iVar10 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar10;
      }
      piVar9 = piVar9 + 1;
      *piVar9 = iVar16;
      piVar4 = piVar8;
      piVar14 = piVar14 + 1;
    } while (piVar8 != param_2 + iVar13 * 3 + -3);
  }
  if (iVar13 < iVar7) {
    piVar9 = aiStack_a4 + iVar13 + 0x3fffffff;
    piVar4 = local_dc + iVar13 + 0x3fffffff;
    piVar14 = param_2 + iVar13 * 3;
    do {
      piVar8 = piVar14 + 3;
      iVar13 = piVar14[6];
      iVar16 = (piVar14[8] + 1) - piVar14[7];
      if (iVar16 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar16;
      }
      piVar9 = piVar9 + 1;
      *piVar9 = iVar13;
      piVar4 = piVar4 + 1;
      piVar14 = piVar8;
    } while (piVar8 != param_2 + (short)cVar2 * 3);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar13 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      piVar9 = (int *)FUN_000229a8(iVar13 * iVar7,4);
      *param_1 = (int)piVar9;
      if (iVar13 * iVar7 != 0) goto LAB_0003de3e;
LAB_0003dff0:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar9 = aiStack_2e4 + 0x81;
    iVar13 = 1;
    piVar4 = param_1;
    while( true ) {
      piVar9 = piVar9 + 1;
      iVar16 = *piVar9;
      piVar4[6] = iVar13;
      piVar4[7] = 0;
      piVar4[8] = iVar16 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar4 + 3) break;
      iVar13 = iVar13 * iVar16;
      piVar4 = piVar4 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar13 = local_dc[iVar7 + -2];
    iVar16 = param_1[(iVar7 + -2) * 3 + 6];
    iVar7 = FUN_000229a8(iVar16 * iVar13,4);
    *param_1 = iVar7;
    if (iVar16 * iVar13 == 0) goto LAB_0003dff0;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar15 < 1) {
      piVar9 = (int *)*param_1;
      goto LAB_0003de3e;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar7 = 0;
  piVar9 = aiStack_2e4 + 0x72;
  piVar4 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar13 = *piVar14;
    iVar16 = piVar8[6];
    piVar9 = piVar9 + 1;
    *piVar9 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar16;
    if (iVar13 < 1) {
      return;
    }
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar7 < iVar15);
  piVar9 = (int *)*param_1;
LAB_0003de3e:
  uVar11 = (iVar3 + 1) - iVar17;
  pfVar5 = (float *)*param_2;
  uVar19 = uVar11 & ~((int)uVar11 >> 0x1f);
LAB_0003de6e:
  if ((int)uVar11 < 1) {
    *piVar9 = 0;
    goto LAB_0003de7a;
  }
LAB_0003defc:
  iVar7 = 0;
  pfVar12 = pfVar5;
  while (fVar21 = *pfVar12, INFINITY < fVar21) {
    iVar7 = iVar7 + 1;
    pfVar12 = pfVar12 + iVar6;
    if ((int)uVar19 <= iVar7) goto LAB_0003df54;
  }
  iVar13 = iVar7 + 1;
  if (aiStack_2e4[0x72] == 0) {
    iVar16 = iVar13;
    if ((int)uVar19 <= iVar7) goto LAB_0003df50;
    do {
      fVar20 = *pfVar12;
      pfVar12 = pfVar12 + iVar6;
      if (fVar20 < fVar21) {
        fVar21 = fVar20;
        iVar16 = iVar13;
      }
      bVar1 = iVar13 < (int)uVar19;
      iVar13 = iVar13 + 1;
    } while (bVar1);
    *piVar9 = iVar16;
  }
  else {
    if (iVar7 < (int)uVar19) {
      iVar7 = iVar13;
      fVar20 = fVar21;
      while( true ) {
        pfVar12 = pfVar12 + iVar6;
        if (fVar21 <= fVar20) {
          fVar20 = fVar21;
          iVar13 = iVar7;
        }
        if ((int)uVar19 <= iVar7) break;
        fVar21 = *pfVar12;
        iVar7 = iVar7 + 1;
      }
    }
LAB_0003df50:
    *piVar9 = iVar13;
  }
  goto LAB_0003de7a;
LAB_0003df54:
  *piVar9 = 1;
LAB_0003de7a:
  while( true ) {
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pfVar5 = pfVar5 + aiStack_a4[1];
    piVar9 = piVar9 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0003de6e;
    pfVar5 = pfVar5 + -(aiStack_2e4[0x73] * aiStack_a4[1]);
    piVar9 = piVar9 + -(aiStack_2e4[0x73] * local_64[0]);
    if (iVar15 < 2) {
      return;
    }
    piVar4 = local_64;
    piVar14 = local_dc;
    iVar7 = 1;
    piVar8 = aiStack_2e4 + 0x74;
    piVar18 = aiStack_a4 + 2;
    while( true ) {
      piVar4 = piVar4 + 1;
      piVar14 = piVar14 + 1;
      iVar17 = *piVar14;
      iVar16 = *piVar8 + 1;
      iVar13 = *piVar18;
      iVar3 = *piVar4;
      *piVar8 = iVar16;
      pfVar5 = pfVar5 + iVar13;
      piVar9 = piVar9 + iVar3;
      if (iVar16 != iVar17) break;
      iVar7 = iVar7 + 1;
      *piVar8 = 0;
      pfVar5 = pfVar5 + -(iVar16 * iVar13);
      piVar9 = piVar9 + -(iVar16 * iVar3);
      piVar8 = piVar8 + 1;
      piVar18 = piVar18 + 1;
      if (iVar7 == iVar15) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if (0 < (int)uVar11) break;
    *piVar9 = 0;
  }
  goto LAB_0003defc;
}
