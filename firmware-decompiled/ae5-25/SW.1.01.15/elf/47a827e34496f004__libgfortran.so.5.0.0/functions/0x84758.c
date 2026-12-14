// 功能：实现 _gfortran_mfindloc1_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00023b80、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_000848ce，根据条件分支处理。
// 名称：_gfortran_mfindloc1_i4
// 地址：0x84758
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_mfindloc1_i4
               (int *param_1,undefined4 *param_2,int param_3,int *param_4,undefined4 *param_5,
               int param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  uint *puVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  int aiStack_320 [130];
  int local_118 [14];
  int aiStack_e0 [15];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar20 = *param_4;
  cVar1 = *(char *)(param_2 + 4);
  iVar23 = (int)cVar1;
  iVar13 = iVar20 + -1;
  if (iVar23 < iVar20 || iVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar20,iVar23);
  }
  iVar18 = param_5[2];
  pcVar24 = (char *)*param_5;
  puVar2 = param_5 + iVar13 * 3;
  bVar26 = (iVar18 - 4U & 0xfffffffb) == 0;
  bVar27 = iVar18 != 2;
  bVar28 = iVar18 != 1;
  iVar5 = param_2[iVar13 * 3 + 8];
  iVar6 = puVar2[6];
  if (bVar26 || (!bVar28 || !bVar27)) {
    puVar2 = (undefined4 *)0x1;
  }
  if (!bVar26 && (bVar28 && bVar27)) {
    puVar2 = (undefined4 *)0x0;
  }
  iVar7 = param_2[iVar13 * 3 + 7];
  iVar8 = param_2[iVar13 * 3 + 6];
  if ((bVar26 || bVar28) && (!bVar26 && bVar27)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(puVar2,"Funny sized logical array");
  }
  iVar22 = iVar23 + -1;
  if (iVar13 != 0) {
    piVar19 = aiStack_e0;
    piVar21 = aiStack_a4;
    puVar2 = param_5;
    puVar9 = param_2;
    piVar3 = local_118;
    do {
      iVar13 = puVar2[6];
      iVar14 = puVar9[8];
      puVar10 = puVar9 + 3;
      puVar2 = puVar2 + 3;
      piVar19 = piVar19 + 1;
      *piVar19 = puVar9[6];
      piVar21 = piVar21 + 1;
      *piVar21 = iVar18 * iVar13;
      iVar13 = (iVar14 + 1) - puVar9[7];
      if (iVar13 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar13;
      }
      puVar9 = puVar10;
      piVar3 = piVar3 + 1;
    } while (puVar10 != param_2 + iVar20 * 3 + -3);
  }
  if (iVar20 < iVar23) {
    iVar13 = iVar20 + 0x3fffffff;
    piVar21 = aiStack_e0 + iVar13;
    piVar19 = aiStack_a4 + iVar13;
    param_5 = param_5 + iVar20 * 3;
    piVar3 = local_118 + iVar13;
    puVar2 = param_2 + iVar20 * 3;
    do {
      iVar13 = param_5[6];
      puVar9 = puVar2 + 3;
      iVar20 = puVar2[8];
      param_5 = param_5 + 3;
      piVar21 = piVar21 + 1;
      *piVar21 = puVar2[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar18 * iVar13;
      iVar13 = (iVar20 + 1) - puVar2[7];
      if (iVar13 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar13;
      }
      piVar3 = piVar3 + 1;
      puVar2 = puVar9;
    } while (param_2 + (short)cVar1 * 3 != puVar9);
  }
  if (*param_1 == 0) {
    if (iVar22 < 1) {
      *(char *)(param_1 + 4) = (char)iVar22;
      param_1[1] = 0;
      iVar13 = local_118[iVar23 + -2];
      iVar20 = param_1[(iVar23 + -2) * 3 + 6];
      puVar25 = (uint *)FUN_000229a8(iVar20 * iVar13,4);
      *param_1 = (int)puVar25;
      if (iVar20 * iVar13 != 0) goto LAB_000848ce;
LAB_00084a6a:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar21 = aiStack_320 + 0x81;
    iVar13 = 1;
    piVar19 = param_1;
    while( true ) {
      piVar21 = piVar21 + 1;
      iVar20 = *piVar21;
      piVar19[6] = iVar13;
      piVar19[7] = 0;
      piVar19[8] = iVar20 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar19 + 3) break;
      iVar13 = iVar13 * iVar20;
      piVar19 = piVar19 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar22;
    iVar20 = local_118[iVar23 + -2];
    param_1[1] = 0;
    iVar23 = param_1[(iVar23 + -2) * 3 + 6];
    iVar13 = FUN_000229a8(iVar23 * iVar20,4);
    *param_1 = iVar13;
    if (iVar23 * iVar20 == 0) goto LAB_00084a6a;
  }
  else {
    if ((char)param_1[4] != iVar22) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar22);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_118,"return value","FINDLOC");
    }
    if (iVar22 < 1) {
      puVar25 = (uint *)*param_1;
      goto LAB_000848ce;
    }
  }
  piVar3 = aiStack_320 + 0x81;
  iVar13 = 0;
  piVar21 = aiStack_320 + 0x72;
  piVar19 = &iStack_68;
  piVar11 = param_1;
  do {
    piVar3 = piVar3 + 1;
    iVar23 = *piVar3;
    iVar20 = piVar11[6];
    piVar21 = piVar21 + 1;
    *piVar21 = 0;
    piVar19 = piVar19 + 1;
    *piVar19 = iVar20;
    if (iVar23 < 1) {
      return;
    }
    iVar13 = iVar13 + 1;
    piVar11 = piVar11 + 3;
  } while (iVar13 < iVar22);
  puVar25 = (uint *)*param_1;
LAB_000848ce:
  iVar18 = iVar18 * iVar6;
  piVar21 = (int *)*param_2;
  uVar15 = (iVar5 + 1) - iVar7;
  uVar16 = uVar15 & ~((int)uVar15 >> 0x1f);
  iVar13 = aiStack_320[0x73];
  do {
    if (param_6 == 0) {
      if (0 < (int)uVar15) {
        uVar12 = 1;
        pcVar4 = pcVar24;
        piVar19 = piVar21;
        do {
          if ((*pcVar4 != '\0') && (*piVar19 == param_3)) goto LAB_0008495a;
          uVar12 = uVar12 + 1;
          piVar19 = piVar19 + iVar8;
          pcVar4 = pcVar4 + iVar18;
        } while ((int)uVar12 <= (int)uVar16);
      }
LAB_00084958:
      uVar12 = 0;
    }
    else {
      piVar19 = (int *)((int)piVar21 + iVar8 * 4 * (uVar16 - 1));
      if ((int)uVar15 < 1) goto LAB_00084958;
      pcVar4 = pcVar24 + iVar18 * (uVar16 - 2);
      uVar12 = uVar16;
      do {
        if ((pcVar4[iVar18] != '\0') && (*piVar19 == param_3)) break;
        uVar12 = uVar12 - 1;
        piVar19 = piVar19 + -iVar8;
        pcVar4 = pcVar4 + -iVar18;
      } while (uVar12 != 0);
    }
LAB_0008495a:
    *puVar25 = uVar12;
    iVar13 = iVar13 + 1;
    piVar21 = piVar21 + aiStack_e0[1];
    puVar25 = puVar25 + local_64[0];
    pcVar24 = pcVar24 + aiStack_a4[1];
    if (iVar13 == local_118[0]) {
      iVar20 = 0;
      iVar23 = aiStack_a4[1];
      iVar5 = local_118[0];
      piVar19 = aiStack_320 + 0x73;
      iVar6 = aiStack_e0[1];
      iVar7 = local_64[0];
      while( true ) {
        iVar14 = iVar20 + 1;
        piVar3 = piVar19 + 1;
        *piVar19 = 0;
        pcVar24 = pcVar24 + -(iVar23 * iVar5);
        iVar23 = iVar6 * iVar5;
        iVar17 = iVar7 * iVar5;
        if (iVar22 <= iVar14) {
          return;
        }
        iVar6 = aiStack_e0[iVar20 + 2];
        iVar7 = local_64[iVar14];
        piVar21 = piVar21 + (iVar6 - iVar23);
        iVar23 = *piVar3;
        iVar5 = local_118[iVar14];
        *piVar3 = iVar23 + 1;
        puVar25 = puVar25 + (iVar7 - iVar17);
        if (iVar23 + 1 != iVar5) break;
        iVar23 = aiStack_a4[iVar20 + 2];
        iVar20 = iVar14;
        piVar19 = piVar3;
      }
    }
  } while( true );
}
