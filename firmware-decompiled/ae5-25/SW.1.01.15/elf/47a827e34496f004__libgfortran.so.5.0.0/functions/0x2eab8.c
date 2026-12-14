// 功能：实现 _gfortran_maxloc1_8_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、SBORROW4，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002ebda，根据条件分支处理。
// 名称：_gfortran_maxloc1_8_i8
// 地址：0x2eab8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_8_i8(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  uint *puVar22;
  bool bVar23;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar1 = (char)param_2[4];
  iVar7 = (int)cVar1;
  iVar14 = iVar11 + -1;
  if (iVar7 < iVar11 || iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar20 = iVar7 + -1;
  iVar2 = param_2[iVar14 * 3 + 8];
  iVar6 = param_2[iVar14 * 3 + 6];
  iVar21 = param_2[iVar14 * 3 + 7];
  if (iVar14 != 0) {
    piVar8 = aiStack_a4;
    piVar3 = param_2;
    piVar12 = local_dc;
    do {
      piVar4 = piVar3 + 3;
      iVar14 = piVar3[6];
      iVar9 = (piVar3[8] + 1) - piVar3[7];
      if (iVar9 < 0) {
        *piVar12 = 0;
      }
      else {
        *piVar12 = iVar9;
      }
      piVar8 = piVar8 + 1;
      *piVar8 = iVar14;
      piVar3 = piVar4;
      piVar12 = piVar12 + 1;
    } while (param_2 + iVar11 * 3 + -3 != piVar4);
  }
  if (iVar11 < iVar7) {
    piVar8 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar3 = local_dc + iVar11 + 0x3fffffff;
    piVar12 = param_2 + iVar11 * 3;
    do {
      piVar4 = piVar12 + 3;
      iVar11 = piVar12[6];
      iVar14 = (piVar12[8] + 1) - piVar12[7];
      if (iVar14 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar14;
      }
      piVar8 = piVar8 + 1;
      *piVar8 = iVar11;
      piVar3 = piVar3 + 1;
      piVar12 = piVar4;
    } while (param_2 + (short)cVar1 * 3 != piVar4);
  }
  if (*param_1 == 0) {
    if (iVar20 < 1) {
      *(char *)(param_1 + 4) = (char)iVar20;
      param_1[1] = 0;
      iVar11 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      piVar8 = (int *)FUN_000229a8(iVar7 * iVar11,8);
      *param_1 = (int)piVar8;
      if (iVar7 * iVar11 != 0) goto LAB_0002ebda;
LAB_0002ed8a:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar8 = aiStack_2e4 + 0x81;
    iVar11 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar8 = piVar8 + 1;
      iVar14 = *piVar8;
      piVar3[6] = iVar11;
      piVar3[7] = 0;
      piVar3[8] = iVar14 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
      iVar11 = iVar11 * iVar14;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar20;
    param_1[1] = 0;
    iVar11 = local_dc[iVar7 + -2];
    iVar14 = param_1[(iVar7 + -2) * 3 + 6];
    iVar7 = FUN_000229a8(iVar14 * iVar11,8);
    *param_1 = iVar7;
    if (iVar14 * iVar11 == 0) goto LAB_0002ed8a;
  }
  else {
    if ((char)param_1[4] != iVar20) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar20);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar20 < 1) {
      piVar8 = (int *)*param_1;
      goto LAB_0002ebda;
    }
  }
  piVar12 = aiStack_2e4 + 0x81;
  iVar7 = 0;
  piVar8 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar4 = param_1;
  do {
    piVar12 = piVar12 + 1;
    iVar11 = *piVar12;
    iVar14 = piVar4[6];
    piVar8 = piVar8 + 1;
    *piVar8 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar14;
    if (iVar11 < 1) {
      return;
    }
    iVar7 = iVar7 + 1;
    piVar4 = piVar4 + 3;
  } while (iVar7 < iVar20);
  piVar8 = (int *)*param_1;
LAB_0002ebda:
  uVar15 = (iVar2 + 1) - iVar21;
  aiStack_2e4[0x72] = iVar6 * 8;
  puVar22 = (uint *)*param_2;
LAB_0002ec26:
  if ((int)uVar15 < 1) {
    piVar8[0] = 0;
    piVar8[1] = 0;
    goto LAB_0002ec32;
  }
  do {
    aiStack_2e4[0x67] = 1;
    aiStack_2e4[0x68] = 0;
    uVar5 = 0;
    iVar7 = 0;
    uVar17 = 0;
    uVar18 = 0x80000000;
    puVar10 = puVar22;
    do {
      uVar13 = *puVar10;
      uVar16 = puVar10[1];
      if (param_4 == 0) {
        bVar23 = (int)((uVar18 - uVar16) - (uint)(uVar17 < uVar13)) < 0 !=
                 (SBORROW4(uVar18,uVar16) != SBORROW4(uVar18 - uVar16,(uint)(uVar17 < uVar13)));
      }
      else if ((int)((uVar16 - uVar18) - (uint)(uVar13 < uVar17)) < 0 ==
               (SBORROW4(uVar16,uVar18) != SBORROW4(uVar16 - uVar18,(uint)(uVar13 < uVar17)))) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
      }
      if (bVar23) {
        aiStack_2e4[0x67] = uVar5 + 1;
        aiStack_2e4[0x68] = iVar7 + (uint)(0xfffffffe < uVar5);
        uVar17 = uVar13;
        uVar18 = uVar16;
      }
      bVar23 = 0xfffffffe < uVar5;
      uVar5 = uVar5 + 1;
      puVar10 = puVar10 + iVar6 * 2;
      iVar7 = iVar7 + (uint)bVar23;
    } while ((int)uVar5 < (int)(uVar15 & ~((int)uVar15 >> 0x1f)));
    *piVar8 = aiStack_2e4[0x67];
    piVar8[1] = aiStack_2e4[0x68];
LAB_0002ec32:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      puVar22 = puVar22 + aiStack_a4[1] * 2;
      piVar8 = piVar8 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0002ec26;
      puVar22 = puVar22 + local_dc[0] * aiStack_a4[1] * -2;
      piVar8 = piVar8 + local_dc[0] * local_64[0] * -2;
      if (iVar20 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar12 = local_dc;
      iVar7 = 1;
      piVar4 = aiStack_2e4 + 0x74;
      piVar19 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar12 = piVar12 + 1;
        iVar21 = *piVar12;
        iVar14 = *piVar4 + 1;
        iVar11 = *piVar19;
        iVar2 = *piVar3;
        *piVar4 = iVar14;
        puVar22 = puVar22 + iVar11 * 2;
        piVar8 = piVar8 + iVar2 * 2;
        if (iVar14 != iVar21) break;
        iVar7 = iVar7 + 1;
        *piVar4 = 0;
        puVar22 = puVar22 + iVar14 * iVar11 * -2;
        piVar8 = piVar8 + iVar14 * iVar2 * -2;
        piVar4 = piVar4 + 1;
        piVar19 = piVar19 + 1;
        if (iVar7 == iVar20) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar15) break;
      piVar8[0] = 0;
      piVar8[1] = 0;
    }
  } while( true );
}
