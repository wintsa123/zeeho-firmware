// 功能：实现 _gfortran_maxloc1_8_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002d976，根据条件分支处理。
// 名称：_gfortran_maxloc1_8_i4
// 地址：0x2d854
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_8_i4(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar9 = *param_3;
  cVar1 = (char)param_2[4];
  iVar5 = (int)cVar1;
  iVar12 = iVar9 + -1;
  if (iVar5 < iVar9 || iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar9);
  }
  iVar11 = iVar5 + -1;
  iVar2 = param_2[iVar12 * 3 + 8];
  iVar4 = param_2[iVar12 * 3 + 6];
  iVar16 = param_2[iVar12 * 3 + 7];
  if (iVar12 != 0) {
    piVar7 = aiStack_a4;
    piVar3 = param_2;
    piVar10 = local_dc;
    do {
      piVar6 = piVar3 + 3;
      iVar12 = piVar3[6];
      iVar8 = (piVar3[8] + 1) - piVar3[7];
      if (iVar8 < 0) {
        *piVar10 = 0;
      }
      else {
        *piVar10 = iVar8;
      }
      piVar7 = piVar7 + 1;
      *piVar7 = iVar12;
      piVar3 = piVar6;
      piVar10 = piVar10 + 1;
    } while (param_2 + iVar9 * 3 + -3 != piVar6);
  }
  if (iVar9 < iVar5) {
    piVar7 = aiStack_a4 + iVar9 + 0x3fffffff;
    piVar3 = local_dc + iVar9 + 0x3fffffff;
    piVar10 = param_2 + iVar9 * 3;
    do {
      piVar6 = piVar10 + 3;
      iVar9 = piVar10[6];
      iVar12 = (piVar10[8] + 1) - piVar10[7];
      if (iVar12 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar12;
      }
      piVar7 = piVar7 + 1;
      *piVar7 = iVar9;
      piVar3 = piVar3 + 1;
      piVar10 = piVar6;
    } while (param_2 + (short)cVar1 * 3 != piVar6);
  }
  if (*param_1 == 0) {
    if (iVar11 < 1) {
      *(char *)(param_1 + 4) = (char)iVar11;
      param_1[1] = 0;
      iVar9 = local_dc[iVar5 + -2];
      iVar5 = param_1[(iVar5 + -2) * 3 + 6];
      piVar7 = (int *)FUN_000229a8(iVar5 * iVar9,8);
      *param_1 = (int)piVar7;
      if (iVar5 * iVar9 != 0) goto LAB_0002d976;
LAB_0002db08:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar7 = aiStack_2e4 + 0x81;
    iVar9 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar7 = piVar7 + 1;
      iVar12 = *piVar7;
      piVar3[6] = iVar9;
      piVar3[7] = 0;
      piVar3[8] = iVar12 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
      iVar9 = iVar9 * iVar12;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar11;
    param_1[1] = 0;
    iVar9 = local_dc[iVar5 + -2];
    iVar12 = param_1[(iVar5 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar12 * iVar9,8);
    *param_1 = iVar5;
    if (iVar12 * iVar9 == 0) goto LAB_0002db08;
  }
  else {
    if ((char)param_1[4] != iVar11) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar11);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar11 < 1) {
      piVar7 = (int *)*param_1;
      goto LAB_0002d976;
    }
  }
  piVar10 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar7 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar6 = param_1;
  do {
    piVar10 = piVar10 + 1;
    iVar9 = *piVar10;
    iVar12 = piVar6[6];
    piVar7 = piVar7 + 1;
    *piVar7 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar12;
    if (iVar9 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 3;
  } while (iVar5 < iVar11);
  piVar7 = (int *)*param_1;
LAB_0002d976:
  uVar13 = (iVar2 + 1) - iVar16;
  aiStack_2e4[0x72] = iVar4 * 4;
  param_2 = (int *)*param_2;
LAB_0002d9c2:
  if ((int)uVar13 < 1) {
    piVar7[0] = 0;
    piVar7[1] = 0;
    goto LAB_0002d9ce;
  }
  do {
    uVar14 = 0;
    aiStack_2e4[0x67] = 1;
    aiStack_2e4[0x68] = 0;
    iVar9 = 0;
    iVar5 = -0x80000000;
    piVar3 = param_2;
    do {
      iVar12 = *piVar3;
      if (param_4 == 0) {
        bVar17 = iVar5 < iVar12;
      }
      else if (iVar12 < iVar5) {
        bVar17 = false;
      }
      else {
        bVar17 = true;
      }
      if (bVar17) {
        aiStack_2e4[0x67] = uVar14 + 1;
        aiStack_2e4[0x68] = iVar9 + (uint)(0xfffffffe < uVar14);
        iVar5 = iVar12;
      }
      bVar17 = 0xfffffffe < uVar14;
      uVar14 = uVar14 + 1;
      piVar3 = piVar3 + iVar4;
      iVar9 = iVar9 + (uint)bVar17;
    } while ((int)uVar14 < (int)(uVar13 & ~((int)uVar13 >> 0x1f)));
    *piVar7 = aiStack_2e4[0x67];
    piVar7[1] = aiStack_2e4[0x68];
LAB_0002d9ce:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      param_2 = param_2 + aiStack_a4[1];
      piVar7 = piVar7 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0002d9c2;
      param_2 = param_2 + -(local_dc[0] * aiStack_a4[1]);
      piVar7 = piVar7 + local_dc[0] * local_64[0] * -2;
      if (iVar11 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar10 = local_dc;
      iVar5 = 1;
      piVar6 = aiStack_2e4 + 0x74;
      piVar15 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar10 = piVar10 + 1;
        iVar16 = *piVar10;
        iVar12 = *piVar6 + 1;
        iVar9 = *piVar15;
        iVar2 = *piVar3;
        *piVar6 = iVar12;
        param_2 = param_2 + iVar9;
        piVar7 = piVar7 + iVar2 * 2;
        if (iVar12 != iVar16) break;
        iVar5 = iVar5 + 1;
        *piVar6 = 0;
        param_2 = param_2 + -(iVar12 * iVar9);
        piVar7 = piVar7 + iVar12 * iVar2 * -2;
        piVar6 = piVar6 + 1;
        piVar15 = piVar15 + 1;
        if (iVar5 == iVar11) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar13) break;
      piVar7[0] = 0;
      piVar7[1] = 0;
    }
  } while( true );
}
