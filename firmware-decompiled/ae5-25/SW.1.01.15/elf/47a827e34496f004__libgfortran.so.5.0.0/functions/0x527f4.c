// 功能：实现 _gfortran_parity_l1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PARITY intrinsic: i…"，并访问全局量 LAB_0005290c，根据条件分支处理。
// 名称：_gfortran_parity_l1
// 地址：0x527f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_parity_l1(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar1 = *(char *)(param_2 + 4);
  iVar8 = (int)cVar1;
  iVar5 = iVar11 + -1;
  if (iVar8 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PARITY intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar15 = iVar8 + -1;
  iVar17 = param_2[iVar5 * 3 + 7];
  iVar20 = param_2[iVar5 * 3 + 8];
  aiStack_2e4[0x72] = param_2[iVar5 * 3 + 6];
  if (iVar5 != 0) {
    piVar2 = aiStack_a4;
    puVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar3 = puVar6 + 7;
      piVar9 = puVar6 + 8;
      iVar18 = puVar6[6];
      puVar6 = puVar6 + 3;
      iVar5 = (*piVar9 + 1) - *piVar3;
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar2 = piVar2 + 1;
      *piVar2 = iVar18;
      piVar14 = piVar14 + 1;
    } while (puVar6 != param_2 + iVar11 * 3 + -3);
  }
  if (iVar11 < iVar8) {
    piVar2 = aiStack_a4 + iVar11 + 0x3fffffff;
    puVar6 = param_2 + iVar11 * 3;
    piVar14 = local_dc + iVar11 + 0x3fffffff;
    do {
      puVar12 = puVar6 + 3;
      iVar11 = puVar6[6];
      iVar5 = (puVar6[8] + 1) - puVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar2 = piVar2 + 1;
      *piVar2 = iVar11;
      puVar6 = puVar12;
      piVar14 = piVar14 + 1;
    } while (puVar12 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      puVar10 = (undefined1 *)FUN_000229a8(iVar8 * iVar5,1);
      *param_1 = (int)puVar10;
      if (iVar8 * iVar5 != 0) goto LAB_0005290c;
LAB_00052a28:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar2 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar14 = param_1;
    while( true ) {
      piVar2 = piVar2 + 1;
      iVar11 = *piVar2;
      piVar14[6] = iVar5;
      piVar14[7] = 0;
      piVar14[8] = iVar11 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar14 + 3) break;
      iVar5 = iVar5 * iVar11;
      piVar14 = piVar14 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar11 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar11,1);
    *param_1 = iVar5;
    if (iVar8 * iVar11 == 0) goto LAB_00052a28;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PARITY intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PARITY");
    }
    if (iVar15 < 1) {
      puVar10 = (undefined1 *)*param_1;
      goto LAB_0005290c;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar3 = aiStack_2e4 + 0x72;
  piVar2 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar11 = *piVar14;
    iVar8 = piVar9[6];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar8;
    if (iVar11 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar15);
  puVar10 = (undefined1 *)*param_1;
LAB_0005290c:
  uVar13 = (iVar20 + 1) - iVar17;
  pcVar7 = (char *)*param_2;
LAB_0005292c:
  if ((int)uVar13 < 1) {
    *puVar10 = 0;
    goto LAB_00052938;
  }
  do {
    uVar16 = 0;
    iVar5 = 0;
    pcVar4 = pcVar7;
    do {
      cVar1 = *pcVar4;
      iVar5 = iVar5 + 1;
      pcVar4 = pcVar4 + aiStack_2e4[0x72];
      bVar21 = (int)cVar1 != uVar16;
      uVar16 = (uint)bVar21;
    } while (iVar5 < (int)(uVar13 & ~((int)uVar13 >> 0x1f)));
    *puVar10 = bVar21;
LAB_00052938:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pcVar7 = pcVar7 + aiStack_a4[1];
      puVar10 = puVar10 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0005292c;
      iVar5 = (int)pcVar7 - aiStack_2e4[0x73] * aiStack_a4[1];
      iVar8 = (int)puVar10 - aiStack_2e4[0x73] * local_64[0];
      if (iVar15 < 2) {
        return;
      }
      piVar2 = local_64;
      piVar14 = local_dc;
      iVar11 = 1;
      piVar3 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar2 = piVar2 + 1;
        piVar14 = piVar14 + 1;
        iVar19 = *piVar14;
        iVar17 = *piVar3 + 1;
        iVar18 = *piVar9;
        iVar20 = *piVar2;
        pcVar7 = (char *)(iVar5 + iVar18);
        *piVar3 = iVar17;
        puVar10 = (undefined1 *)(iVar8 + iVar20);
        if (iVar17 != iVar19) break;
        iVar11 = iVar11 + 1;
        *piVar3 = 0;
        iVar5 = (int)pcVar7 - iVar17 * iVar18;
        iVar8 = (int)puVar10 - iVar17 * iVar20;
        piVar3 = piVar3 + 1;
        piVar9 = piVar9 + 1;
        if (iVar11 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar13) break;
      *puVar10 = 0;
    }
  } while( true );
}
