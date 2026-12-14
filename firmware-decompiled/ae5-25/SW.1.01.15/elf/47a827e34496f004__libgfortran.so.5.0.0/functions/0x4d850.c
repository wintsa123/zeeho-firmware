// 功能：实现 _gfortran_iall_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in IALL intrinsic: is …"，并访问全局量 LAB_0004d968，根据条件分支处理。
// 名称：_gfortran_iall_i8
// 地址：0x4d850
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_iall_i8(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar3 = (char)param_2[4];
  iVar9 = (int)cVar3;
  iVar6 = iVar12 + -1;
  if (iVar9 < iVar12 || iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in IALL intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar15 = iVar9 + -1;
  iVar16 = param_2[iVar6 * 3 + 8];
  iVar13 = param_2[iVar6 * 3 + 6];
  iVar21 = param_2[iVar6 * 3 + 7];
  if (iVar6 != 0) {
    piVar4 = aiStack_a4;
    piVar7 = param_2;
    piVar14 = local_dc;
    do {
      piVar10 = piVar7 + 7;
      piVar1 = piVar7 + 8;
      iVar17 = piVar7[6];
      piVar7 = piVar7 + 3;
      iVar6 = (*piVar1 + 1) - *piVar10;
      if (iVar6 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar6;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar17;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar12 * 3 + -3 != piVar7);
  }
  if (iVar12 < iVar9) {
    piVar4 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar7 = param_2 + iVar12 * 3;
    piVar14 = local_dc + iVar12 + 0x3fffffff;
    do {
      piVar10 = piVar7 + 3;
      iVar12 = piVar7[6];
      iVar6 = (piVar7[8] + 1) - piVar7[7];
      if (iVar6 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar6;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar12;
      piVar7 = piVar10;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar3 * 3 != piVar10);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar6 = local_dc[iVar9 + -2];
      iVar9 = param_1[(iVar9 + -2) * 3 + 6];
      puVar11 = (uint *)FUN_000229a8(iVar9 * iVar6,8);
      *param_1 = (int)puVar11;
      if (iVar9 * iVar6 != 0) goto LAB_0004d968;
LAB_0004daca:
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
      iVar12 = *piVar4;
      piVar7[6] = iVar6;
      piVar7[7] = 0;
      piVar7[8] = iVar12 + -1;
      if (param_1 + (short)cVar3 * 3 + -3 == piVar7 + 3) break;
      iVar6 = iVar6 * iVar12;
      piVar7 = piVar7 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar12 = local_dc[iVar9 + -2];
    iVar9 = param_1[(iVar9 + -2) * 3 + 6];
    iVar6 = FUN_000229a8(iVar9 * iVar12,8);
    *param_1 = iVar6;
    if (iVar9 * iVar12 == 0) goto LAB_0004daca;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in IALL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value",&DAT_000acdfc);
    }
    if (iVar15 < 1) {
      puVar11 = (uint *)*param_1;
      goto LAB_0004d968;
    }
  }
  piVar7 = aiStack_2e4 + 0x81;
  iVar6 = 0;
  piVar14 = aiStack_2e4 + 0x72;
  piVar4 = &iStack_68;
  piVar10 = param_1;
  do {
    piVar7 = piVar7 + 1;
    iVar9 = *piVar7;
    iVar12 = piVar10[6];
    piVar14 = piVar14 + 1;
    *piVar14 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar12;
    if (iVar9 < 1) {
      return;
    }
    iVar6 = iVar6 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar6 < iVar15);
  puVar11 = (uint *)*param_1;
LAB_0004d968:
  uVar18 = (iVar16 + 1) - iVar21;
  aiStack_2e4[0x72] = iVar13 * 8;
  puVar5 = (uint *)*param_2;
LAB_0004d9b8:
  if ((int)uVar18 < 1) {
    puVar11[0] = 0;
    puVar11[1] = 0;
    goto LAB_0004d9c4;
  }
  do {
    uVar19 = 0xffffffff;
    uVar20 = 0xffffffff;
    iVar6 = 0;
    puVar8 = puVar5;
    do {
      iVar6 = iVar6 + 1;
      uVar22 = *puVar8;
      puVar2 = puVar8 + 1;
      puVar8 = puVar8 + iVar13 * 2;
      uVar19 = uVar19 & uVar22;
      uVar20 = uVar20 & *puVar2;
    } while (iVar6 < (int)(uVar18 & ~((int)uVar18 >> 0x1f)));
    *puVar11 = uVar19;
    puVar11[1] = uVar20;
LAB_0004d9c4:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      puVar5 = puVar5 + aiStack_a4[1] * 2;
      puVar11 = puVar11 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0004d9b8;
      puVar5 = puVar5 + local_dc[0] * aiStack_a4[1] * -2;
      puVar11 = puVar11 + local_dc[0] * local_64[0] * -2;
      if (iVar15 < 2) {
        return;
      }
      piVar4 = local_64;
      piVar7 = local_dc;
      iVar6 = 1;
      piVar14 = aiStack_2e4 + 0x74;
      piVar10 = aiStack_a4 + 2;
      while( true ) {
        piVar4 = piVar4 + 1;
        piVar7 = piVar7 + 1;
        iVar21 = *piVar7;
        iVar12 = *piVar14 + 1;
        iVar9 = *piVar10;
        iVar16 = *piVar4;
        *piVar14 = iVar12;
        puVar5 = puVar5 + iVar9 * 2;
        puVar11 = puVar11 + iVar16 * 2;
        if (iVar12 != iVar21) break;
        iVar6 = iVar6 + 1;
        *piVar14 = 0;
        puVar5 = puVar5 + iVar12 * iVar9 * -2;
        puVar11 = puVar11 + iVar12 * iVar16 * -2;
        piVar14 = piVar14 + 1;
        piVar10 = piVar10 + 1;
        if (iVar6 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar18) break;
      puVar11[0] = 0;
      puVar11[1] = 0;
    }
  } while( true );
}
