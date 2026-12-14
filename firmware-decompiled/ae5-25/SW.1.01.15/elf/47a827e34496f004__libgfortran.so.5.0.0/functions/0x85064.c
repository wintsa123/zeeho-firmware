// 功能：实现 _gfortran_mfindloc1_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00023b80、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_000853b2，根据条件分支处理。
// 名称：_gfortran_mfindloc1_i8
// 地址：0x85064
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_mfindloc1_i8
               (int *param_1,undefined4 *param_2,int param_3,int param_4,int *param_5,
               undefined4 *param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  char *pcVar17;
  int iVar18;
  int *piVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  int *piVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  cVar1 = *(char *)(param_2 + 4);
  iVar18 = (int)cVar1;
  iVar9 = *param_5;
  iVar10 = iVar9 + -1;
  if (iVar18 < iVar9 || iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar9,iVar18);
  }
  iVar22 = iVar18 + -1;
  iVar21 = param_6[2];
  pcVar23 = (char *)*param_6;
  bVar25 = (iVar21 - 4U & 0xfffffffb) == 0;
  bVar26 = iVar21 != 2;
  bVar27 = iVar21 != 1;
  iVar2 = param_6[iVar10 * 3 + 6];
  iVar15 = param_2[iVar10 * 3 + 8];
  iVar3 = param_2[iVar10 * 3 + 7];
  iVar4 = param_2[iVar10 * 3 + 6];
  iVar5 = iVar4;
  if (bVar25 || (!bVar27 || !bVar26)) {
    iVar5 = 1;
  }
  if (!bVar25 && (bVar27 && bVar26)) {
    iVar5 = 0;
  }
  if ((bVar25 || bVar27) && (!bVar25 && bVar26)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(iVar5,"Funny sized logical array");
  }
  if (iVar10 != 0) {
    piVar24 = aiStack_e0;
    piVar19 = aiStack_a4;
    puVar7 = param_2;
    puVar16 = param_6;
    piVar6 = local_118;
    do {
      iVar10 = puVar16[6];
      puVar11 = puVar7 + 3;
      puVar16 = puVar16 + 3;
      iVar5 = puVar7[8];
      piVar24 = piVar24 + 1;
      *piVar24 = puVar7[6];
      iVar5 = (iVar5 + 1) - puVar7[7];
      if (iVar5 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar5;
      }
      piVar19 = piVar19 + 1;
      *piVar19 = iVar21 * iVar10;
      puVar7 = puVar11;
      piVar6 = piVar6 + 1;
    } while (puVar11 != param_2 + iVar9 * 3 + -3);
  }
  if (iVar9 < iVar18) {
    iVar10 = iVar9 + 0x3fffffff;
    piVar24 = aiStack_e0 + iVar10;
    piVar19 = aiStack_a4 + iVar10;
    param_6 = param_6 + iVar9 * 3;
    piVar6 = local_118 + iVar10;
    puVar7 = param_2 + iVar9 * 3;
    do {
      iVar9 = param_6[6];
      puVar16 = puVar7 + 3;
      iVar10 = puVar7[8];
      param_6 = param_6 + 3;
      piVar24 = piVar24 + 1;
      *piVar24 = puVar7[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar21 * iVar9;
      iVar9 = (iVar10 + 1) - puVar7[7];
      if (iVar9 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar9;
      }
      piVar6 = piVar6 + 1;
      puVar7 = puVar16;
    } while (param_2 + (short)cVar1 * 3 != puVar16);
  }
  if (*param_1 == 0) {
    if (iVar22 < 1) {
      param_1[1] = 0;
      iVar9 = local_118[iVar18 + -2];
      *(char *)(param_1 + 4) = (char)iVar22;
      iVar10 = param_1[(iVar18 + -2) * 3 + 6];
      puVar20 = (uint *)FUN_000229a8(iVar10 * iVar9,4);
      *param_1 = (int)puVar20;
      if (iVar10 * iVar9 == 0) goto LAB_000853b2;
      goto LAB_000851e4;
    }
    piVar24 = &iStack_11c;
    iVar9 = 1;
    piVar19 = param_1;
    while( true ) {
      piVar24 = piVar24 + 1;
      iVar10 = *piVar24;
      piVar19[6] = iVar9;
      piVar19[7] = 0;
      piVar19[8] = iVar10 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar19 + 3) break;
      iVar9 = iVar9 * iVar10;
      piVar19 = piVar19 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar22;
    iVar10 = local_118[iVar18 + -2];
    param_1[1] = 0;
    iVar18 = param_1[(iVar18 + -2) * 3 + 6];
    iVar9 = FUN_000229a8(iVar18 * iVar10,4);
    *param_1 = iVar9;
    if (iVar18 * iVar10 == 0) {
LAB_000853b2:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
LAB_000851b4:
    piVar19 = &iStack_11c;
    iVar9 = 0;
    puVar7 = &uStack_158;
    piVar24 = &iStack_68;
    piVar6 = param_1;
    do {
      piVar19 = piVar19 + 1;
      iVar10 = *piVar19;
      iVar18 = piVar6[6];
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      piVar24 = piVar24 + 1;
      *piVar24 = iVar18;
      if (iVar10 < 1) {
        return;
      }
      iVar9 = iVar9 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar9 < iVar22);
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
    if (0 < iVar22) goto LAB_000851b4;
  }
  puVar20 = (uint *)*param_1;
LAB_000851e4:
  iVar21 = iVar21 * iVar2;
  uVar12 = (iVar15 + 1) - iVar3;
  uVar13 = uVar12 & ~((int)uVar12 >> 0x1f);
  piVar24 = (int *)*param_2;
  iVar9 = local_154[0];
  do {
    if (param_7 == 0) {
      if ((int)uVar12 < 1) goto LAB_00085348;
      uVar8 = 1;
      pcVar17 = pcVar23;
      piVar19 = piVar24;
      do {
        if ((*pcVar17 != '\0') && (piVar19[1] == param_4 && *piVar19 == param_3)) goto LAB_00085288;
        uVar8 = uVar8 + 1;
        piVar19 = piVar19 + iVar4 * 2;
        pcVar17 = pcVar17 + iVar21;
      } while ((int)uVar8 <= (int)uVar13);
      uVar8 = 0;
    }
    else {
      piVar19 = (int *)((int)piVar24 + iVar4 * 8 * (uVar13 - 1));
      if ((int)uVar12 < 1) {
LAB_00085348:
        uVar8 = 0;
      }
      else {
        pcVar17 = pcVar23 + iVar21 * (uVar13 - 2);
        uVar8 = uVar13;
        do {
          if ((pcVar17[iVar21] != '\0') && (piVar19[1] == param_4 && *piVar19 == param_3)) break;
          uVar8 = uVar8 - 1;
          piVar19 = piVar19 + iVar4 * -2;
          pcVar17 = pcVar17 + -iVar21;
        } while (uVar8 != 0);
      }
    }
LAB_00085288:
    *puVar20 = uVar8;
    iVar9 = iVar9 + 1;
    piVar24 = piVar24 + aiStack_e0[1] * 2;
    puVar20 = puVar20 + local_64[0];
    pcVar23 = pcVar23 + aiStack_a4[1];
    if (iVar9 == local_118[0]) {
      iVar10 = 0;
      iVar18 = aiStack_a4[1];
      iVar5 = local_118[0];
      piVar19 = local_154;
      iVar2 = aiStack_e0[1];
      iVar3 = local_64[0];
      while( true ) {
        iVar15 = iVar10 + 1;
        piVar6 = piVar19 + 1;
        *piVar19 = 0;
        pcVar23 = pcVar23 + -(iVar18 * iVar5);
        iVar18 = iVar2 * iVar5;
        iVar14 = iVar3 * iVar5;
        if (iVar22 <= iVar15) {
          return;
        }
        iVar2 = aiStack_e0[iVar10 + 2];
        iVar3 = local_64[iVar15];
        piVar24 = piVar24 + (iVar2 - iVar18) * 2;
        iVar18 = *piVar6;
        iVar5 = local_118[iVar15];
        *piVar6 = iVar18 + 1;
        puVar20 = puVar20 + (iVar3 - iVar14);
        if (iVar18 + 1 != iVar5) break;
        iVar18 = aiStack_a4[iVar10 + 2];
        iVar10 = iVar15;
        piVar19 = piVar6;
      }
    }
  } while( true );
}
