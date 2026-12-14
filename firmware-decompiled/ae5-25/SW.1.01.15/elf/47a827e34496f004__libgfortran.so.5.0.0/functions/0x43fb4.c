// 功能：实现 _gfortran_product_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_000440cc，根据条件分支处理。
// 名称：_gfortran_product_i2
// 地址：0x43fb4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_product_i2(int *param_1,undefined4 *param_2,int *param_3)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  short sVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar2 = *(char *)(param_2 + 4);
  iVar7 = (int)cVar2;
  iVar5 = iVar11 + -1;
  if (iVar7 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar17 = iVar7 + -1;
  iVar19 = param_2[iVar5 * 3 + 8];
  iVar15 = param_2[iVar5 * 3 + 6];
  iVar21 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    puVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar16 = puVar6 + 7;
      piVar8 = puVar6 + 8;
      iVar20 = puVar6[6];
      puVar6 = puVar6 + 3;
      iVar5 = (*piVar8 + 1) - *piVar16;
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
  if (iVar11 < iVar7) {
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
    } while (param_2 + (short)cVar2 * 3 != puVar12);
  }
  if (*param_1 == 0) {
    if (iVar17 < 1) {
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar5 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      psVar9 = (short *)FUN_000229a8(iVar7 * iVar5,2);
      *param_1 = (int)psVar9;
      if (iVar7 * iVar5 != 0) goto LAB_000440cc;
LAB_00044212:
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
      if (param_1 + (short)cVar2 * 3 + -3 == piVar14 + 3) break;
      iVar5 = iVar5 * iVar11;
      piVar14 = piVar14 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar17;
    param_1[1] = 0;
    iVar11 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar7 * iVar11,2);
    *param_1 = iVar5;
    if (iVar7 * iVar11 == 0) goto LAB_00044212;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PRODUCT");
    }
    if (iVar17 < 1) {
      psVar9 = (short *)*param_1;
      goto LAB_000440cc;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar16 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar11 = *piVar14;
    iVar7 = piVar8[6];
    piVar16 = piVar16 + 1;
    *piVar16 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar7;
    if (iVar11 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar17);
  psVar9 = (short *)*param_1;
LAB_000440cc:
  uVar13 = (iVar19 + 1) - iVar21;
  psVar4 = (short *)*param_2;
  aiStack_2e4[0x72] = uVar13 & ~((int)uVar13 >> 0x1f);
LAB_00044112:
  if (0 < (int)uVar13) goto LAB_0004418e;
  do {
    *psVar9 = 1;
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      psVar4 = psVar4 + aiStack_a4[1];
      psVar9 = psVar9 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00044112;
      psVar4 = psVar4 + -(local_dc[0] * aiStack_a4[1]);
      psVar9 = psVar9 + -(local_dc[0] * local_64[0]);
      if (iVar17 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar14 = local_dc;
      iVar5 = 1;
      piVar16 = aiStack_2e4 + 0x74;
      piVar8 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar14 = piVar14 + 1;
        iVar21 = *piVar14;
        iVar11 = *piVar16 + 1;
        iVar7 = *piVar8;
        iVar19 = *piVar3;
        *piVar16 = iVar11;
        psVar4 = psVar4 + iVar7;
        psVar9 = psVar9 + iVar19;
        if (iVar11 != iVar21) break;
        iVar5 = iVar5 + 1;
        *piVar16 = 0;
        psVar4 = psVar4 + -(iVar11 * iVar7);
        psVar9 = psVar9 + -(iVar11 * iVar19);
        piVar16 = piVar16 + 1;
        piVar8 = piVar8 + 1;
        if (iVar5 == iVar17) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar13 < 1) break;
LAB_0004418e:
      sVar10 = 1;
      iVar5 = 0;
      psVar18 = psVar4;
      do {
        sVar1 = *psVar18;
        iVar5 = iVar5 + 1;
        psVar18 = psVar18 + iVar15;
        sVar10 = sVar1 * sVar10;
      } while (iVar5 < aiStack_2e4[0x72]);
      *psVar9 = sVar10;
    }
  } while( true );
}
