// 功能：实现 _gfortran_mfindloc1_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00023b80、FUN_000229a8、FUN_000223fc、_gfortran_compare_string，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_000883b4，根据条件分支处理。
// 名称：_gfortran_mfindloc1_s1
// 地址：0x8802c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_mfindloc1_s1
               (int *param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 *param_5,
               int param_6,int param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  char *pcVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  char *pcVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar25 = *param_4;
  cVar1 = (char)param_2[4];
  iVar8 = (int)cVar1;
  iVar16 = iVar25 + -1;
  iVar11 = iVar8 + -1;
  if (iVar8 < iVar25 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar25,iVar8);
  }
  iVar20 = param_5[2];
  pcVar26 = (char *)*param_5;
  bVar27 = (iVar20 - 4U & 0xfffffffb) == 0;
  bVar28 = iVar20 != 2;
  bVar29 = iVar20 != 1;
  iVar2 = param_5[iVar16 * 3 + 6];
  iVar23 = param_2[iVar16 * 3 + 8];
  iVar3 = param_2[iVar16 * 3 + 7];
  iVar4 = param_2[iVar16 * 3 + 6];
  iVar5 = iVar4;
  if (bVar27 || (!bVar29 || !bVar28)) {
    iVar5 = 1;
  }
  if (!bVar27 && (bVar29 && bVar28)) {
    iVar5 = 0;
  }
  if ((bVar27 || bVar29) && (!bVar27 && bVar28)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(iVar5,"Funny sized logical array");
  }
  if (iVar16 != 0) {
    piVar9 = aiStack_e0;
    piVar19 = aiStack_a4;
    puVar7 = param_5;
    piVar6 = param_2;
    piVar13 = local_118;
    do {
      iVar16 = puVar7[6];
      piVar12 = piVar6 + 3;
      iVar5 = piVar6[8];
      puVar7 = puVar7 + 3;
      piVar9 = piVar9 + 1;
      *piVar9 = piVar6[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar20 * iVar16;
      iVar16 = (iVar5 + 1) - piVar6[7];
      if (iVar16 < 0) {
        iVar16 = 0;
      }
      *piVar13 = iVar16;
      piVar6 = piVar12;
      piVar13 = piVar13 + 1;
    } while (piVar12 != param_2 + iVar25 * 3 + -3);
  }
  if (iVar25 < iVar8) {
    iVar16 = iVar25 + 0x3fffffff;
    param_5 = param_5 + iVar25 * 3;
    piVar9 = aiStack_e0 + iVar16;
    piVar19 = aiStack_a4 + iVar16;
    piVar6 = local_118 + iVar16;
    piVar13 = param_2 + iVar25 * 3;
    do {
      iVar16 = param_5[6];
      piVar12 = piVar13 + 3;
      iVar25 = piVar13[8];
      param_5 = param_5 + 3;
      piVar9 = piVar9 + 1;
      *piVar9 = piVar13[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar20 * iVar16;
      iVar16 = (iVar25 + 1) - piVar13[7];
      if (iVar16 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar16;
      }
      piVar6 = piVar6 + 1;
      piVar13 = piVar12;
    } while (param_2 + (short)cVar1 * 3 != piVar12);
  }
  if (*param_1 == 0) {
    if (iVar11 < 1) {
      *(char *)(param_1 + 4) = (char)iVar11;
      param_1[1] = 0;
      iVar16 = local_118[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      puVar24 = (uint *)FUN_000229a8(iVar8 * iVar16,4);
      *param_1 = (int)puVar24;
      if (iVar8 * iVar16 == 0) goto LAB_000883b4;
      goto LAB_000881ae;
    }
    piVar9 = &iStack_11c;
    iVar16 = 1;
    piVar19 = param_1;
    while( true ) {
      piVar9 = piVar9 + 1;
      iVar25 = *piVar9;
      piVar19[6] = iVar16;
      piVar19[7] = 0;
      piVar19[8] = iVar25 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar19 + 3) break;
      iVar16 = iVar16 * iVar25;
      piVar19 = piVar19 + 3;
    }
    param_1[1] = 0;
    *(char *)(param_1 + 4) = (char)iVar11;
    iVar16 = local_118[iVar8 + -2];
    iVar25 = param_1[(iVar8 + -2) * 3 + 6];
    iVar8 = FUN_000229a8(iVar25 * iVar16,4);
    *param_1 = iVar8;
    if (iVar25 * iVar16 == 0) {
LAB_000883b4:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
LAB_00088178:
    piVar19 = &iStack_11c;
    iVar8 = 0;
    puVar7 = &uStack_158;
    piVar9 = &iStack_68;
    piVar6 = param_1;
    do {
      piVar19 = piVar19 + 1;
      iVar16 = *piVar19;
      iVar25 = piVar6[6];
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar25;
      if (iVar16 < 1) {
        return;
      }
      iVar8 = iVar8 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar8 < iVar11);
  }
  else {
    if ((char)param_1[4] != iVar11) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar11);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_118,"return value","FINDLOC");
    }
    if (0 < iVar11) goto LAB_00088178;
  }
  puVar24 = (uint *)*param_1;
LAB_000881ae:
  iVar20 = iVar20 * iVar2;
  uVar17 = (iVar23 + 1) - iVar3;
  iVar4 = param_7 * iVar4;
  uVar14 = uVar17 & ~((int)uVar17 >> 0x1f);
  iVar16 = *param_2;
  iVar8 = local_154[0];
  do {
    if (param_6 == 0) {
      if (0 < (int)uVar17) {
        uVar21 = 1;
        pcVar22 = pcVar26;
        iVar25 = iVar16;
        do {
          if ((*pcVar22 != '\0') &&
             (iVar5 = _gfortran_compare_string(param_7,iVar25,param_8,param_3), iVar5 == 0))
          goto LAB_00088264;
          uVar21 = uVar21 + 1;
          iVar25 = iVar25 + iVar4;
          pcVar22 = pcVar22 + iVar20;
        } while ((int)uVar21 <= (int)uVar14);
      }
    }
    else {
      iVar25 = iVar16 + iVar4 * (uVar14 - 1);
      if (0 < (int)uVar17) {
        pcVar22 = pcVar26 + iVar20 * (uVar14 - 2);
        uVar21 = uVar14;
        do {
          if ((pcVar22[iVar20] != '\0') &&
             (iVar5 = _gfortran_compare_string(param_7,iVar25,param_8,param_3), iVar5 == 0))
          goto LAB_00088264;
          uVar21 = uVar21 - 1;
          iVar25 = iVar25 - iVar4;
          pcVar22 = pcVar22 + -iVar20;
        } while (uVar21 != 0);
      }
    }
    uVar21 = 0;
LAB_00088264:
    *puVar24 = uVar21;
    iVar8 = iVar8 + 1;
    iVar16 = iVar16 + param_7 * aiStack_e0[1];
    puVar24 = puVar24 + local_64[0];
    pcVar26 = pcVar26 + aiStack_a4[1];
    if (iVar8 == local_118[0]) {
      iVar25 = 0;
      iVar5 = aiStack_a4[1];
      iVar2 = local_118[0];
      piVar9 = local_154;
      iVar3 = local_64[0];
      iVar23 = aiStack_e0[1];
      while( true ) {
        iVar10 = iVar25 + 1;
        piVar19 = piVar9 + 1;
        *piVar9 = 0;
        pcVar26 = pcVar26 + -(iVar5 * iVar2);
        iVar5 = iVar23 * iVar2;
        iVar18 = iVar3 * iVar2;
        if (iVar11 <= iVar10) {
          return;
        }
        iVar3 = local_64[iVar10];
        iVar23 = aiStack_e0[iVar25 + 2];
        iVar15 = *piVar19;
        iVar2 = local_118[iVar10];
        iVar16 = param_7 * (iVar23 - iVar5) + iVar16;
        *piVar19 = iVar15 + 1;
        puVar24 = puVar24 + (iVar3 - iVar18);
        if (iVar15 + 1 != iVar2) break;
        iVar5 = aiStack_a4[iVar25 + 2];
        iVar25 = iVar10;
        piVar9 = piVar19;
      }
    }
  } while( true );
}
