// 功能：实现 _gfortran_findloc1_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_000857c6，根据条件分支处理。
// 名称：_gfortran_findloc1_r4
// 地址：0x85694
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc1_r4(float param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int aiStack_2ec [130];
  int local_e4 [14];
  int aiStack_ac [15];
  int iStack_70;
  int local_6c [16];

  iVar5 = *param_4;
  iVar16 = iVar5 + -1;
  cVar1 = (char)param_3[4];
  iVar7 = (int)cVar1;
  if (iVar7 < iVar5 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar15 = iVar7 + -1;
  iVar10 = param_3[iVar16 * 3 + 8];
  iVar11 = param_3[iVar16 * 3 + 6];
  iVar17 = param_3[iVar16 * 3 + 7];
  if (iVar16 != 0) {
    piVar3 = aiStack_ac;
    piVar2 = param_3;
    piVar14 = local_e4;
    do {
      piVar8 = piVar2 + 3;
      iVar16 = piVar2[8];
      piVar3 = piVar3 + 1;
      *piVar3 = piVar2[6];
      iVar16 = (iVar16 + 1) - piVar2[7];
      if (iVar16 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar16;
      }
      piVar2 = piVar8;
      piVar14 = piVar14 + 1;
    } while (piVar8 != param_3 + iVar5 * 3 + -3);
  }
  if (iVar5 < iVar7) {
    piVar3 = aiStack_ac + iVar5 + 0x3fffffff;
    piVar2 = param_3 + iVar5 * 3;
    piVar14 = local_e4 + iVar5 + 0x3fffffff;
    do {
      piVar8 = piVar2 + 3;
      iVar5 = piVar2[6];
      iVar16 = (piVar2[8] + 1) - piVar2[7];
      if (iVar16 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar16;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar5;
      piVar2 = piVar8;
      piVar14 = piVar14 + 1;
    } while (param_3 + (short)cVar1 * 3 != piVar8);
  }
  if (*param_2 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_2 + 4) = (char)iVar15;
      param_2[1] = 0;
      iVar16 = local_e4[iVar7 + -2];
      iVar5 = param_2[(iVar7 + -2) * 3 + 6];
      puVar9 = (uint *)FUN_000229a8(iVar16 * iVar5,4);
      *param_2 = (int)puVar9;
      if (iVar16 * iVar5 != 0) goto LAB_000857c6;
LAB_00085938:
      param_2[7] = 0;
      param_2[8] = -1;
      param_2[6] = 1;
      return;
    }
    piVar3 = aiStack_2ec + 0x81;
    iVar5 = 1;
    piVar2 = param_2;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar16 = *piVar3;
      piVar2[6] = iVar5;
      piVar2[7] = 0;
      piVar2[8] = iVar16 + -1;
      if (param_2 + (short)cVar1 * 3 + -3 == piVar2 + 3) break;
      iVar5 = iVar5 * iVar16;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_2 + 4) = (char)iVar15;
    param_2[1] = 0;
    iVar16 = local_e4[iVar7 + -2];
    iVar7 = param_2[(iVar7 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar7 * iVar16,4);
    *param_2 = iVar5;
    if (iVar7 * iVar16 == 0) goto LAB_00085938;
  }
  else {
    if ((char)param_2[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_2[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_2,local_e4,"return value","FINDLOC");
    }
    if (iVar15 < 1) {
      puVar9 = (uint *)*param_2;
      goto LAB_000857c6;
    }
  }
  piVar14 = aiStack_2ec + 0x81;
  iVar5 = 0;
  piVar3 = aiStack_2ec + 0x72;
  piVar2 = &iStack_70;
  piVar8 = param_2;
  do {
    piVar14 = piVar14 + 1;
    iVar7 = *piVar14;
    iVar16 = piVar8[6];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar16;
    if (iVar7 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar15);
  puVar9 = (uint *)*param_2;
LAB_000857c6:
  uVar12 = (iVar10 + 1) - iVar17;
  uVar18 = uVar12 & ~((int)uVar12 >> 0x1f);
  pfVar4 = (float *)*param_3;
  aiStack_2ec[0x72] = iVar11 * 4;
LAB_00085800:
  if (param_5 != 0) goto LAB_000858aa;
LAB_00085806:
  if (0 < (int)uVar12) {
    uVar13 = 1;
    pfVar6 = pfVar4;
    do {
      if (*pfVar6 == param_1) goto LAB_0008582c;
      uVar13 = uVar13 + 1;
      pfVar6 = pfVar6 + iVar11;
    } while ((int)uVar13 <= (int)uVar18);
  }
  do {
    uVar13 = 0;
LAB_0008582c:
    *puVar9 = uVar13;
    aiStack_2ec[0x73] = aiStack_2ec[0x73] + 1;
    pfVar4 = pfVar4 + aiStack_ac[1];
    puVar9 = puVar9 + local_6c[0];
    if (aiStack_2ec[0x73] != local_e4[0]) goto LAB_00085800;
    pfVar4 = pfVar4 + -(aiStack_2ec[0x73] * aiStack_ac[1]);
    puVar9 = puVar9 + -(aiStack_2ec[0x73] * local_6c[0]);
    if (iVar15 < 2) {
      return;
    }
    piVar3 = local_6c;
    piVar2 = local_e4;
    iVar5 = 1;
    piVar14 = aiStack_2ec + 0x74;
    piVar8 = aiStack_ac + 2;
    while( true ) {
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar17 = *piVar2;
      iVar16 = *piVar14 + 1;
      iVar7 = *piVar8;
      iVar10 = *piVar3;
      *piVar14 = iVar16;
      pfVar4 = pfVar4 + iVar7;
      puVar9 = puVar9 + iVar10;
      if (iVar16 != iVar17) break;
      iVar5 = iVar5 + 1;
      *piVar14 = 0;
      pfVar4 = pfVar4 + -(iVar16 * iVar7);
      puVar9 = puVar9 + -(iVar16 * iVar10);
      piVar14 = piVar14 + 1;
      piVar8 = piVar8 + 1;
      if (iVar5 == iVar15) {
        return;
      }
    }
    aiStack_2ec[0x73] = 0;
    if (param_5 == 0) goto LAB_00085806;
LAB_000858aa:
    pfVar6 = (float *)((int)pfVar4 + iVar11 * 4 * (uVar18 - 1));
  } while ((int)uVar12 < 1);
  uVar13 = uVar18;
  do {
    if (*pfVar6 == param_1) break;
    uVar13 = uVar13 - 1;
    pfVar6 = pfVar6 + -iVar11;
  } while (uVar13 != 0);
  goto LAB_0008582c;
}
