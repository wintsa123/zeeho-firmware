// 功能：实现 _gfortran_maxloc1_8_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、CARRY4，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_00031206，根据条件分支处理。
// 名称：_gfortran_maxloc1_8_r8
// 地址：0x310e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_8_r8(int *param_1,int *param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  double *pdVar15;
  int iVar16;
  double *pdVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  char cVar27;
  uint uVar26;
  double dVar28;
  double dVar29;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar5 = *param_3;
  cVar27 = (char)param_2[4];
  iVar8 = (int)cVar27;
  iVar18 = iVar5 + -1;
  if (iVar8 < iVar5 || iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar16 = iVar8 + -1;
  iVar12 = param_2[iVar18 * 3 + 8];
  iVar13 = param_2[iVar18 * 3 + 6];
  iVar24 = param_2[iVar18 * 3 + 7];
  if (iVar18 != 0) {
    piVar3 = aiStack_a4;
    piVar2 = param_2;
    piVar4 = local_dc;
    do {
      piVar9 = piVar2 + 3;
      iVar18 = piVar2[8];
      piVar3 = piVar3 + 1;
      *piVar3 = piVar2[6];
      iVar18 = (iVar18 + 1) - piVar2[7];
      if (iVar18 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar18;
      }
      piVar2 = piVar9;
      piVar4 = piVar4 + 1;
    } while (param_2 + iVar5 * 3 + -3 != piVar9);
  }
  if (iVar5 < iVar8) {
    piVar3 = aiStack_a4 + iVar5 + 0x3fffffff;
    piVar2 = param_2 + iVar5 * 3;
    piVar4 = local_dc + iVar5 + 0x3fffffff;
    do {
      piVar9 = piVar2 + 3;
      iVar5 = piVar2[6];
      iVar18 = (piVar2[8] + 1) - piVar2[7];
      if (iVar18 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar18;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar5;
      piVar2 = piVar9;
      piVar4 = piVar4 + 1;
    } while (param_2 + (short)cVar27 * 3 != piVar9);
  }
  if (*param_1 == 0) {
    if (iVar16 < 1) {
      *(char *)(param_1 + 4) = (char)iVar16;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      puVar10 = (uint *)FUN_000229a8(iVar8 * iVar5,8);
      *param_1 = (int)puVar10;
      if (iVar8 * iVar5 != 0) goto LAB_00031206;
LAB_000313f0:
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
      iVar18 = *piVar3;
      piVar2[6] = iVar5;
      piVar2[7] = 0;
      piVar2[8] = iVar18 + -1;
      if (param_1 + (short)cVar27 * 3 + -3 == piVar2 + 3) break;
      iVar5 = iVar5 * iVar18;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar16;
    param_1[1] = 0;
    iVar18 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar18,8);
    *param_1 = iVar5;
    if (iVar8 * iVar18 == 0) goto LAB_000313f0;
  }
  else {
    if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar16);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar16 < 1) {
      puVar10 = (uint *)*param_1;
      goto LAB_00031206;
    }
  }
  piVar4 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar3 = aiStack_2e4 + 0x72;
  piVar2 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar4 = piVar4 + 1;
    iVar8 = *piVar4;
    iVar18 = piVar9[6];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar18;
    if (iVar8 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar16);
  puVar10 = (uint *)*param_1;
LAB_00031206:
  uVar14 = (iVar12 + 1) - iVar24;
  uVar19 = uVar14 & ~((int)uVar14 >> 0x1f);
  pdVar17 = (double *)*param_2;
  aiStack_2e4[0x72] = uVar19 - 1;
LAB_0003125a:
  if ((int)uVar14 < 1) {
    puVar10[0] = 0;
    puVar10[1] = 0;
    goto LAB_00031266;
  }
LAB_000312e0:
  uVar6 = 0;
  pdVar15 = pdVar17;
LAB_000312f0:
  dVar28 = *pdVar15;
  if (dVar28 < -INFINITY) goto LAB_000312e8;
  uVar20 = uVar6 + 1;
  uVar22 = ((int)uVar6 >> 0x1f) + (uint)(0xfffffffe < uVar6);
  uVar21 = uVar20;
  uVar23 = uVar22;
  if ((int)uVar6 < (int)uVar19) {
    uVar7 = (uVar19 - 1) - uVar6;
    uVar26 = 0x60000000;
    cVar27 = '`';
    puVar11 = puVar10;
    dVar29 = dVar28;
    if (param_4 == 0) goto LAB_00031368;
    do {
      bVar1 = (byte)(uVar26 >> 0x18);
      if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6 & 1)) {
        puVar11 = (uint *)0x1;
      }
      else {
        puVar11 = (uint *)0x0;
      }
      while( true ) {
        if (puVar11 != (uint *)0x0) {
          uVar21 = uVar20;
          uVar23 = uVar22;
          dVar28 = dVar29;
        }
        bVar25 = 0xfffffffe < uVar20;
        uVar20 = uVar20 + 1;
        pdVar15 = pdVar15 + iVar13;
        uVar22 = uVar22 + bVar25;
        if (((int)uVar6 >> 0x1f) + (uint)(0xfffffffd < uVar6) + (uint)CARRY4(uVar6 + 2,uVar7) ==
            uVar22 && uVar6 + 2 + uVar7 == uVar20) goto LAB_00031378;
        dVar29 = *pdVar15;
        uVar26 = (uint)(dVar28 < dVar29) << 0x1f | (uint)(dVar28 == dVar29) << 0x1e |
                 (uint)(dVar29 <= dVar28) << 0x1d;
        cVar27 = (char)(uVar26 >> 0x18);
        if (param_4 != 0) break;
LAB_00031368:
        if (cVar27 < '\0') {
          puVar11 = (uint *)0x1;
        }
        if (-1 < cVar27) {
          puVar11 = (uint *)0x0;
        }
      }
    } while( true );
  }
LAB_00031378:
  *puVar10 = uVar21;
  puVar10[1] = uVar23;
  goto LAB_00031266;
LAB_000312e8:
  uVar6 = uVar6 + 1;
  pdVar15 = pdVar15 + iVar13;
  if ((int)uVar19 <= (int)uVar6) goto LAB_0003137e;
  goto LAB_000312f0;
LAB_0003137e:
  *puVar10 = 1;
  puVar10[1] = 0;
LAB_00031266:
  do {
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pdVar17 = pdVar17 + aiStack_a4[1];
    puVar10 = puVar10 + local_64[0] * 2;
    if (local_dc[0] != aiStack_2e4[0x73]) goto LAB_0003125a;
    pdVar17 = pdVar17 + -(local_dc[0] * aiStack_a4[1]);
    puVar10 = puVar10 + local_dc[0] * local_64[0] * -2;
    if (iVar16 < 2) {
      return;
    }
    piVar3 = local_64;
    piVar2 = local_dc;
    iVar5 = 1;
    piVar4 = aiStack_2e4 + 0x74;
    piVar9 = aiStack_a4 + 2;
    while( true ) {
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar24 = *piVar2;
      iVar18 = *piVar4 + 1;
      iVar8 = *piVar9;
      iVar12 = *piVar3;
      *piVar4 = iVar18;
      pdVar17 = pdVar17 + iVar8;
      puVar10 = puVar10 + iVar12 * 2;
      if (iVar18 != iVar24) break;
      iVar5 = iVar5 + 1;
      *piVar4 = 0;
      pdVar17 = pdVar17 + -(iVar18 * iVar8);
      puVar10 = puVar10 + iVar18 * iVar12 * -2;
      piVar4 = piVar4 + 1;
      piVar9 = piVar9 + 1;
      if (iVar5 == iVar16) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if (0 < (int)uVar14) goto LAB_000312e0;
    puVar10[0] = 0;
    puVar10[1] = 0;
  } while( true );
}
