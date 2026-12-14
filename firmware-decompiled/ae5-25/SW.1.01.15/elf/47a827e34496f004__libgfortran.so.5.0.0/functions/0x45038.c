// 功能：实现 _gfortran_product_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_00045154，根据条件分支处理。
// 名称：_gfortran_product_i8
// 地址：0x45038
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_product_i8(int *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar14 = *param_3;
  cVar2 = (char)param_2[4];
  iVar10 = (int)cVar2;
  iVar7 = iVar14 + -1;
  if (iVar10 < iVar14 || iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar14);
  }
  iVar18 = iVar10 + -1;
  iVar4 = param_2[iVar7 * 3 + 8];
  iVar22 = param_2[iVar7 * 3 + 6];
  iVar21 = param_2[iVar7 * 3 + 7];
  if (iVar7 != 0) {
    piVar5 = aiStack_a4;
    piVar8 = param_2;
    piVar17 = local_dc;
    do {
      piVar11 = piVar8 + 3;
      iVar15 = piVar8[6];
      iVar7 = (piVar8[8] + 1) - piVar8[7];
      if (iVar7 < 0) {
        *piVar17 = 0;
      }
      else {
        *piVar17 = iVar7;
      }
      piVar5 = piVar5 + 1;
      *piVar5 = iVar15;
      piVar8 = piVar11;
      piVar17 = piVar17 + 1;
    } while (param_2 + iVar14 * 3 + -3 != piVar11);
  }
  if (iVar14 < iVar10) {
    piVar5 = aiStack_a4 + iVar14 + 0x3fffffff;
    piVar8 = param_2 + iVar14 * 3;
    piVar17 = local_dc + iVar14 + 0x3fffffff;
    do {
      piVar11 = piVar8 + 3;
      iVar7 = piVar8[8];
      piVar5 = piVar5 + 1;
      *piVar5 = piVar8[6];
      iVar7 = (iVar7 + 1) - piVar8[7];
      if (iVar7 < 0) {
        *piVar17 = 0;
      }
      else {
        *piVar17 = iVar7;
      }
      piVar8 = piVar11;
      piVar17 = piVar17 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar11);
  }
  if (*param_1 == 0) {
    if (iVar18 < 1) {
      *(char *)(param_1 + 4) = (char)iVar18;
      param_1[1] = 0;
      iVar7 = local_dc[iVar10 + -2];
      iVar10 = param_1[(iVar10 + -2) * 3 + 6];
      puVar12 = (uint *)FUN_000229a8(iVar10 * iVar7,8);
      *param_1 = (int)puVar12;
      if (iVar10 * iVar7 != 0) goto LAB_00045154;
LAB_000452b8:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar5 = aiStack_2e4 + 0x81;
    iVar7 = 1;
    piVar8 = param_1;
    while( true ) {
      piVar5 = piVar5 + 1;
      iVar14 = *piVar5;
      piVar8[6] = iVar7;
      piVar8[7] = 0;
      piVar8[8] = iVar14 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar8 + 3) break;
      iVar7 = iVar7 * iVar14;
      piVar8 = piVar8 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar18;
    param_1[1] = 0;
    iVar14 = local_dc[iVar10 + -2];
    iVar10 = param_1[(iVar10 + -2) * 3 + 6];
    iVar7 = FUN_000229a8(iVar10 * iVar14,8);
    *param_1 = iVar7;
    if (iVar10 * iVar14 == 0) goto LAB_000452b8;
  }
  else {
    if ((char)param_1[4] != iVar18) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar18);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PRODUCT");
    }
    if (iVar18 < 1) {
      puVar12 = (uint *)*param_1;
      goto LAB_00045154;
    }
  }
  piVar8 = aiStack_2e4 + 0x81;
  iVar7 = 0;
  piVar17 = aiStack_2e4 + 0x72;
  piVar5 = &iStack_68;
  piVar11 = param_1;
  do {
    piVar8 = piVar8 + 1;
    iVar10 = *piVar8;
    iVar14 = piVar11[6];
    piVar17 = piVar17 + 1;
    *piVar17 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar14;
    if (iVar10 < 1) {
      return;
    }
    iVar7 = iVar7 + 1;
    piVar11 = piVar11 + 3;
  } while (iVar7 < iVar18);
  puVar12 = (uint *)*param_1;
LAB_00045154:
  puVar6 = (uint *)*param_2;
  uVar16 = (iVar4 + 1) - iVar21;
  aiStack_2e4[0x72] = uVar16 & ~((int)uVar16 >> 0x1f);
LAB_0004519c:
  if ((int)uVar16 < 1) {
    puVar12[0] = 1;
    puVar12[1] = 0;
    goto LAB_000451a8;
  }
  do {
    uVar19 = 1;
    uVar20 = 0;
    iVar7 = 0;
    puVar9 = puVar6;
    do {
      puVar1 = puVar9 + 1;
      iVar7 = iVar7 + 1;
      uVar13 = *puVar9;
      puVar9 = puVar9 + iVar22 * 2;
      iVar10 = uVar19 * *puVar1;
      lVar3 = (ulonglong)uVar13 * (ulonglong)uVar19;
      uVar19 = (uint)lVar3;
      uVar20 = (int)((ulonglong)lVar3 >> 0x20) + uVar13 * uVar20 + iVar10;
    } while (iVar7 < aiStack_2e4[0x72]);
    *puVar12 = uVar19;
    puVar12[1] = uVar20;
LAB_000451a8:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      puVar6 = puVar6 + aiStack_a4[1] * 2;
      puVar12 = puVar12 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0004519c;
      puVar6 = puVar6 + local_dc[0] * aiStack_a4[1] * -2;
      puVar12 = puVar12 + local_dc[0] * local_64[0] * -2;
      if (iVar18 < 2) {
        return;
      }
      piVar5 = local_64;
      piVar8 = local_dc;
      iVar7 = 1;
      piVar17 = aiStack_2e4 + 0x74;
      piVar11 = aiStack_a4 + 2;
      while( true ) {
        piVar5 = piVar5 + 1;
        piVar8 = piVar8 + 1;
        iVar21 = *piVar8;
        iVar14 = *piVar17 + 1;
        iVar10 = *piVar11;
        iVar4 = *piVar5;
        *piVar17 = iVar14;
        puVar6 = puVar6 + iVar10 * 2;
        puVar12 = puVar12 + iVar4 * 2;
        if (iVar14 != iVar21) break;
        iVar7 = iVar7 + 1;
        *piVar17 = 0;
        puVar6 = puVar6 + iVar14 * iVar10 * -2;
        puVar12 = puVar12 + iVar14 * iVar4 * -2;
        piVar17 = piVar17 + 1;
        piVar11 = piVar11 + 1;
        if (iVar7 == iVar18) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar16) break;
      puVar12[0] = 1;
      puVar12[1] = 0;
    }
  } while( true );
}
