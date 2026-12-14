// 功能：实现 _gfortran_findloc1_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_00084574，根据条件分支处理。
// 名称：_gfortran_findloc1_i4
// 地址：0x84458
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc1_i4(int *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  cVar1 = (char)param_2[4];
  iVar16 = (int)cVar1;
  iVar5 = *param_4;
  iVar14 = iVar5 + -1;
  if (iVar16 < iVar5 || iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar5,iVar16);
  }
  iVar12 = iVar16 + -1;
  iVar2 = param_2[iVar14 * 3 + 8];
  iVar15 = param_2[iVar14 * 3 + 6];
  iVar3 = param_2[iVar14 * 3 + 7];
  if (iVar14 != 0) {
    piVar13 = aiStack_a4;
    piVar4 = param_2;
    piVar6 = local_dc;
    do {
      piVar8 = piVar4 + 3;
      iVar14 = piVar4[8];
      piVar13 = piVar13 + 1;
      *piVar13 = piVar4[6];
      iVar14 = (iVar14 + 1) - piVar4[7];
      if (iVar14 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar14;
      }
      piVar4 = piVar8;
      piVar6 = piVar6 + 1;
    } while (piVar8 != param_2 + iVar5 * 3 + -3);
  }
  if (iVar5 < iVar16) {
    piVar13 = aiStack_a4 + iVar5 + 0x3fffffff;
    piVar4 = local_dc + iVar5 + 0x3fffffff;
    piVar6 = param_2 + iVar5 * 3;
    do {
      piVar8 = piVar6 + 3;
      iVar5 = piVar6[8];
      piVar13 = piVar13 + 1;
      *piVar13 = piVar6[6];
      iVar5 = (iVar5 + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar5;
      }
      piVar4 = piVar4 + 1;
      piVar6 = piVar8;
    } while (param_2 + (short)cVar1 * 3 != piVar8);
  }
  if (*param_1 == 0) {
    if (iVar12 < 1) {
      *(char *)(param_1 + 4) = (char)iVar12;
      param_1[1] = 0;
      iVar14 = local_dc[iVar16 + -2];
      iVar5 = param_1[(iVar16 + -2) * 3 + 6];
      puVar9 = (uint *)FUN_000229a8(iVar14 * iVar5,4);
      *param_1 = (int)puVar9;
      if (iVar14 * iVar5 != 0) goto LAB_00084574;
LAB_000846d8:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar13 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar4 = param_1;
    while( true ) {
      piVar13 = piVar13 + 1;
      iVar14 = *piVar13;
      piVar4[6] = iVar5;
      piVar4[7] = 0;
      piVar4[8] = iVar14 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar4 + 3) break;
      iVar5 = iVar5 * iVar14;
      piVar4 = piVar4 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar12;
    param_1[1] = 0;
    iVar14 = local_dc[iVar16 + -2];
    iVar16 = param_1[(iVar16 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar16 * iVar14,4);
    *param_1 = iVar5;
    if (iVar16 * iVar14 == 0) goto LAB_000846d8;
  }
  else {
    if ((char)param_1[4] != iVar12) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar12);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","FINDLOC");
    }
    if (iVar12 < 1) {
      puVar9 = (uint *)*param_1;
      goto LAB_00084574;
    }
  }
  piVar6 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar13 = aiStack_2e4 + 0x72;
  piVar4 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar14 = *piVar6;
    iVar16 = piVar8[6];
    piVar13 = piVar13 + 1;
    *piVar13 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar16;
    if (iVar14 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar12);
  puVar9 = (uint *)*param_1;
LAB_00084574:
  uVar10 = (iVar2 + 1) - iVar3;
  uVar11 = uVar10 & ~((int)uVar10 >> 0x1f);
  param_2 = (int *)*param_2;
  aiStack_2e4[0x72] = iVar15 * 4;
LAB_000845ae:
  if (param_5 != 0) goto LAB_00084652;
  do {
    if ((int)uVar10 < 1) goto LAB_00084670;
    uVar7 = 1;
    piVar13 = param_2;
    while (*piVar13 != param_3) {
      uVar7 = uVar7 + 1;
      piVar13 = piVar13 + iVar15;
      if ((int)uVar11 < (int)uVar7) goto LAB_00084670;
    }
LAB_000845d4:
    *puVar9 = uVar7;
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    param_2 = param_2 + aiStack_a4[1];
    puVar9 = puVar9 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_000845ae;
    param_2 = param_2 + -(aiStack_2e4[0x73] * aiStack_a4[1]);
    puVar9 = puVar9 + -(aiStack_2e4[0x73] * local_64[0]);
    if (iVar12 < 2) {
      return;
    }
    piVar13 = local_64;
    piVar4 = local_dc;
    iVar5 = 1;
    piVar6 = aiStack_2e4 + 0x74;
    piVar8 = aiStack_a4 + 2;
    while( true ) {
      piVar13 = piVar13 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      iVar16 = *piVar6 + 1;
      iVar14 = *piVar8;
      iVar2 = *piVar13;
      *piVar6 = iVar16;
      param_2 = param_2 + iVar14;
      puVar9 = puVar9 + iVar2;
      if (iVar16 != iVar3) break;
      iVar5 = iVar5 + 1;
      *piVar6 = 0;
      param_2 = param_2 + -(iVar16 * iVar14);
      puVar9 = puVar9 + -(iVar16 * iVar2);
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
      if (iVar5 == iVar12) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
  } while (param_5 == 0);
LAB_00084652:
  piVar13 = (int *)((int)param_2 + iVar15 * 4 * (uVar11 - 1));
  if ((int)uVar10 < 1) {
LAB_00084670:
    uVar7 = 0;
  }
  else {
    uVar7 = uVar11;
    do {
      if (*piVar13 == param_3) break;
      uVar7 = uVar7 - 1;
      piVar13 = piVar13 + -iVar15;
    } while (uVar7 != 0);
  }
  goto LAB_000845d4;
}
