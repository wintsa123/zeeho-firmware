// 功能：实现 _gfortran_mfindloc1_c4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00023b80、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_00086e24，根据条件分支处理。
// 名称：_gfortran_mfindloc1_c4
// 地址：0x86c8c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_mfindloc1_c4
               (float param_1,float param_2,int *param_3,int *param_4,int *param_5,
               undefined4 *param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  float *pfVar24;
  int iVar25;
  uint *puVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined4 uStack_160;
  int local_15c [14];
  int iStack_124;
  int local_120 [14];
  int aiStack_e8 [15];
  int aiStack_ac [15];
  int iStack_70;
  int local_6c [16];

  cVar1 = (char)param_4[4];
  iVar20 = (int)cVar1;
  iVar9 = *param_5;
  iVar11 = iVar9 + -1;
  if (iVar20 < iVar9 || iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar9,iVar20);
  }
  iVar25 = iVar20 + -1;
  iVar21 = param_6[2];
  pcVar23 = (char *)*param_6;
  bVar27 = (iVar21 - 4U & 0xfffffffb) == 0;
  bVar28 = iVar21 != 2;
  bVar29 = iVar21 != 1;
  iVar2 = param_6[iVar11 * 3 + 6];
  iVar22 = param_4[iVar11 * 3 + 8];
  iVar3 = param_4[iVar11 * 3 + 7];
  iVar4 = param_4[iVar11 * 3 + 6];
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
  if (iVar11 != 0) {
    piVar10 = aiStack_e8;
    piVar19 = aiStack_ac;
    piVar6 = param_4;
    puVar7 = param_6;
    piVar13 = local_120;
    do {
      iVar11 = puVar7[6];
      iVar5 = piVar6[8];
      piVar12 = piVar6 + 3;
      puVar7 = puVar7 + 3;
      piVar10 = piVar10 + 1;
      *piVar10 = piVar6[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar21 * iVar11;
      iVar11 = (iVar5 + 1) - piVar6[7];
      if (-1 < iVar11) {
        *piVar13 = iVar11;
      }
      *piVar13 = 0;
      piVar6 = piVar12;
      piVar13 = piVar13 + 1;
    } while (piVar12 != param_4 + iVar9 * 3 + -3);
  }
  if (iVar9 < iVar20) {
    iVar11 = iVar9 + 0x3fffffff;
    piVar10 = aiStack_e8 + iVar11;
    piVar19 = aiStack_ac + iVar11;
    param_6 = param_6 + iVar9 * 3;
    piVar6 = local_120 + iVar11;
    piVar13 = param_4 + iVar9 * 3;
    do {
      iVar9 = param_6[6];
      piVar12 = piVar13 + 3;
      iVar11 = piVar13[8];
      param_6 = param_6 + 3;
      piVar10 = piVar10 + 1;
      *piVar10 = piVar13[6];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar21 * iVar9;
      iVar9 = (iVar11 + 1) - piVar13[7];
      if (iVar9 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar9;
      }
      piVar6 = piVar6 + 1;
      piVar13 = piVar12;
    } while (piVar12 != param_4 + (short)cVar1 * 3);
  }
  if (*param_3 == 0) {
    if (iVar25 < 1) {
      param_3[1] = 0;
      iVar9 = local_120[iVar20 + -2];
      *(char *)(param_3 + 4) = (char)iVar25;
      iVar11 = param_3[(iVar20 + -2) * 3 + 6];
      puVar26 = (uint *)FUN_000229a8(iVar11 * iVar9,4);
      *param_3 = (int)puVar26;
      if (iVar11 * iVar9 != 0) goto LAB_00086e24;
LAB_0008700a:
      param_3[7] = 0;
      param_3[8] = -1;
      param_3[6] = 1;
      return;
    }
    piVar10 = &iStack_124;
    iVar9 = 1;
    piVar19 = param_3;
    while( true ) {
      piVar10 = piVar10 + 1;
      iVar11 = *piVar10;
      piVar19[6] = iVar9;
      piVar19[7] = 0;
      piVar19[8] = iVar11 + -1;
      if (param_3 + (short)cVar1 * 3 + -3 == piVar19 + 3) break;
      iVar9 = iVar9 * iVar11;
      piVar19 = piVar19 + 3;
    }
    param_3[1] = 0;
    *(char *)(param_3 + 4) = (char)iVar25;
    iVar11 = local_120[iVar20 + -2];
    iVar20 = param_3[(iVar20 + -2) * 3 + 6];
    iVar9 = FUN_000229a8(iVar20 * iVar11,4);
    *param_3 = iVar9;
    if (iVar20 * iVar11 == 0) goto LAB_0008700a;
  }
  else {
    if ((char)param_3[4] != iVar25) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_3[4],iVar25);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_3,local_120,"return value","FINDLOC");
    }
    if (iVar25 < 1) {
      puVar26 = (uint *)*param_3;
      goto LAB_00086e24;
    }
  }
  piVar19 = &iStack_124;
  iVar9 = 0;
  puVar7 = &uStack_160;
  piVar10 = &iStack_70;
  piVar6 = param_3;
  do {
    piVar19 = piVar19 + 1;
    iVar20 = *piVar19;
    iVar11 = piVar6[6];
    puVar7 = puVar7 + 1;
    *puVar7 = 0;
    piVar10 = piVar10 + 1;
    *piVar10 = iVar11;
    if (iVar20 < 1) {
      return;
    }
    iVar9 = iVar9 + 1;
    piVar6 = piVar6 + 3;
  } while (iVar9 < iVar25);
  puVar26 = (uint *)*param_3;
LAB_00086e24:
  iVar21 = iVar21 * iVar2;
  pfVar24 = (float *)*param_4;
  uVar15 = (iVar22 + 1) - iVar3;
  uVar16 = uVar15 & ~((int)uVar15 >> 0x1f);
  iVar9 = local_15c[0];
  do {
    if (param_7 == 0) {
      if (0 < (int)uVar15) {
        uVar17 = 1;
        pcVar8 = pcVar23;
        pfVar14 = pfVar24;
        do {
          if ((*pcVar8 != '\0') && (pfVar14[1] == param_2 && *pfVar14 == param_1))
          goto LAB_00086ed0;
          uVar17 = uVar17 + 1;
          pfVar14 = pfVar14 + iVar4 * 2;
          pcVar8 = pcVar8 + iVar21;
        } while ((int)uVar17 <= (int)uVar16);
      }
LAB_00086ece:
      uVar17 = 0;
    }
    else {
      pfVar14 = (float *)((int)pfVar24 + iVar4 * 8 * (uVar16 - 1));
      if ((int)uVar15 < 1) goto LAB_00086ece;
      pcVar8 = pcVar23 + iVar21 * (uVar16 - 2);
      uVar17 = uVar16;
      do {
        if ((pcVar8[iVar21] != '\0') && (*pfVar14 == param_1 && pfVar14[1] == param_2)) break;
        uVar17 = uVar17 - 1;
        pfVar14 = pfVar14 + iVar4 * -2;
        pcVar8 = pcVar8 + -iVar21;
      } while (uVar17 != 0);
    }
LAB_00086ed0:
    *puVar26 = uVar17;
    iVar9 = iVar9 + 1;
    pfVar24 = pfVar24 + aiStack_e8[1] * 2;
    puVar26 = puVar26 + local_6c[0];
    pcVar23 = pcVar23 + aiStack_ac[1];
    if (iVar9 == local_120[0]) {
      iVar11 = 0;
      iVar20 = aiStack_ac[1];
      iVar5 = local_120[0];
      piVar10 = local_15c;
      iVar2 = aiStack_e8[1];
      iVar3 = local_6c[0];
      while( true ) {
        iVar22 = iVar11 + 1;
        piVar19 = piVar10 + 1;
        *piVar10 = 0;
        pcVar23 = pcVar23 + -(iVar20 * iVar5);
        iVar20 = iVar2 * iVar5;
        iVar18 = iVar3 * iVar5;
        if (iVar25 <= iVar22) {
          return;
        }
        iVar2 = aiStack_e8[iVar11 + 2];
        iVar3 = local_6c[iVar22];
        pfVar24 = pfVar24 + (iVar2 - iVar20) * 2;
        iVar20 = *piVar19;
        iVar5 = local_120[iVar22];
        *piVar19 = iVar20 + 1;
        puVar26 = puVar26 + (iVar3 - iVar18);
        if (iVar20 + 1 != iVar5) break;
        iVar20 = aiStack_ac[iVar11 + 2];
        iVar11 = iVar22;
        piVar10 = piVar19;
      }
    }
  } while( true );
}
