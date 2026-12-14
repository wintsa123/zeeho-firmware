// 功能：实现 _gfortran_minval_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 LAB_00040d8c，根据条件分支处理。
// 名称：_gfortran_minval_i2
// 地址：0x40c74
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minval_i2(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  short sVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar1 = *(char *)(param_2 + 4);
  iVar8 = (int)cVar1;
  iVar5 = iVar11 + -1;
  if (iVar8 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar18 = iVar8 + -1;
  iVar19 = param_2[iVar5 * 3 + 8];
  iVar16 = param_2[iVar5 * 3 + 6];
  iVar21 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    puVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar17 = puVar6 + 7;
      piVar9 = puVar6 + 8;
      iVar20 = puVar6[6];
      puVar6 = puVar6 + 3;
      iVar5 = (*piVar9 + 1) - *piVar17;
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar20;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar11 * 3 + -3 != puVar6);
  }
  if (iVar11 < iVar8) {
    piVar3 = aiStack_a4 + iVar11 + 0x3fffffff;
    puVar6 = param_2 + iVar11 * 3;
    piVar14 = local_dc + iVar11 + 0x3fffffff;
    do {
      puVar12 = puVar6 + 3;
      iVar11 = puVar6[6];
      iVar5 = (puVar6[8] + 1) - puVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar11;
      puVar6 = puVar12;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar1 * 3 != puVar12);
  }
  if (*param_1 == 0) {
    if (iVar18 < 1) {
      *(char *)(param_1 + 4) = (char)iVar18;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      psVar10 = (short *)FUN_000229a8(iVar8 * iVar5,2);
      *param_1 = (int)psVar10;
      if (iVar8 * iVar5 != 0) goto LAB_00040d8c;
LAB_00040ed6:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar14 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar11 = *piVar3;
      piVar14[6] = iVar5;
      piVar14[7] = 0;
      piVar14[8] = iVar11 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar14 + 3) break;
      iVar5 = iVar5 * iVar11;
      piVar14 = piVar14 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar18;
    param_1[1] = 0;
    iVar11 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar11,2);
    *param_1 = iVar5;
    if (iVar8 * iVar11 == 0) goto LAB_00040ed6;
  }
  else {
    if ((char)param_1[4] != iVar18) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar18);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINVAL");
    }
    if (iVar18 < 1) {
      psVar10 = (short *)*param_1;
      goto LAB_00040d8c;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar17 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar11 = *piVar14;
    iVar8 = piVar9[6];
    piVar17 = piVar17 + 1;
    *piVar17 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar8;
    if (iVar11 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar18);
  psVar10 = (short *)*param_1;
LAB_00040d8c:
  uVar13 = (iVar19 + 1) - iVar21;
  psVar4 = (short *)*param_2;
  aiStack_2e4[0x72] = uVar13 & ~((int)uVar13 >> 0x1f);
LAB_00040dd2:
  if (0 < (int)uVar13) goto LAB_00040e4e;
  do {
    *psVar10 = 0x7fff;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      psVar4 = psVar4 + aiStack_a4[1];
      psVar10 = psVar10 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00040dd2;
      psVar4 = psVar4 + -(local_dc[0] * aiStack_a4[1]);
      psVar10 = psVar10 + -(local_dc[0] * local_64[0]);
      if (iVar18 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar14 = local_dc;
      iVar5 = 1;
      piVar17 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar14 = piVar14 + 1;
        iVar21 = *piVar14;
        iVar11 = *piVar17 + 1;
        iVar8 = *piVar9;
        iVar19 = *piVar3;
        *piVar17 = iVar11;
        psVar4 = psVar4 + iVar8;
        psVar10 = psVar10 + iVar19;
        if (iVar11 != iVar21) break;
        iVar5 = iVar5 + 1;
        *piVar17 = 0;
        psVar4 = psVar4 + -(iVar11 * iVar8);
        psVar10 = psVar10 + -(iVar11 * iVar19);
        piVar17 = piVar17 + 1;
        piVar9 = piVar9 + 1;
        if (iVar5 == iVar18) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar13 < 1) break;
LAB_00040e4e:
      sVar15 = 0x7fff;
      iVar5 = 0;
      psVar7 = psVar4;
      do {
        sVar2 = *psVar7;
        iVar5 = iVar5 + 1;
        psVar7 = psVar7 + iVar16;
        if (sVar2 <= sVar15) {
          sVar15 = sVar2;
        }
      } while (iVar5 < aiStack_2e4[0x72]);
      *psVar10 = sVar15;
    }
  } while( true );
}
