// 功能：实现 _gfortran_iparity_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in IPARITY intrinsic: …"，并访问全局量 LAB_000501b0，根据条件分支处理。
// 名称：_gfortran_iparity_i1
// 地址：0x50098
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_iparity_i1(int *param_1,undefined4 *param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  byte bVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar2 = *(char *)(param_2 + 4);
  iVar8 = (int)cVar2;
  iVar5 = iVar12 + -1;
  if (iVar8 < iVar12 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in IPARITY intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar16 = iVar8 + -1;
  iVar18 = param_2[iVar5 * 3 + 7];
  iVar21 = param_2[iVar5 * 3 + 8];
  aiStack_2e4[0x72] = param_2[iVar5 * 3 + 6];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    puVar6 = param_2;
    piVar15 = local_dc;
    do {
      piVar4 = puVar6 + 7;
      piVar9 = puVar6 + 8;
      iVar19 = puVar6[6];
      puVar6 = puVar6 + 3;
      iVar5 = (*piVar9 + 1) - *piVar4;
      if (iVar5 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar19;
      piVar15 = piVar15 + 1;
    } while (puVar6 != param_2 + iVar12 * 3 + -3);
  }
  if (iVar12 < iVar8) {
    piVar3 = aiStack_a4 + iVar12 + 0x3fffffff;
    puVar6 = param_2 + iVar12 * 3;
    piVar15 = local_dc + iVar12 + 0x3fffffff;
    do {
      puVar13 = puVar6 + 3;
      iVar12 = puVar6[6];
      iVar5 = (puVar6[8] + 1) - puVar6[7];
      if (iVar5 < 0) {
        *piVar15 = 0;
      }
      else {
        *piVar15 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar12;
      puVar6 = puVar13;
      piVar15 = piVar15 + 1;
    } while (puVar13 != param_2 + (short)cVar2 * 3);
  }
  if (*param_1 == 0) {
    if (iVar16 < 1) {
      *(char *)(param_1 + 4) = (char)iVar16;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      pbVar10 = (byte *)FUN_000229a8(iVar8 * iVar5,1);
      *param_1 = (int)pbVar10;
      if (iVar8 * iVar5 != 0) goto LAB_000501b0;
LAB_000502ca:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar15 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar12 = *piVar3;
      piVar15[6] = iVar5;
      piVar15[7] = 0;
      piVar15[8] = iVar12 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar15 + 3) break;
      iVar5 = iVar5 * iVar12;
      piVar15 = piVar15 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar16;
    param_1[1] = 0;
    iVar12 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar12,1);
    *param_1 = iVar5;
    if (iVar8 * iVar12 == 0) goto LAB_000502ca;
  }
  else {
    if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in IPARITY intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar16);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","IPARITY");
    }
    if (iVar16 < 1) {
      pbVar10 = (byte *)*param_1;
      goto LAB_000501b0;
    }
  }
  piVar15 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar4 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar15 = piVar15 + 1;
    iVar12 = *piVar15;
    iVar8 = piVar9[6];
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar8;
    if (iVar12 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar16);
  pbVar10 = (byte *)*param_1;
LAB_000501b0:
  uVar14 = (iVar21 + 1) - iVar18;
  pbVar7 = (byte *)*param_2;
LAB_000501d0:
  if ((int)uVar14 < 1) {
    *pbVar10 = 0;
    goto LAB_000501dc;
  }
  do {
    bVar11 = 0;
    iVar5 = 0;
    pbVar17 = pbVar7;
    do {
      bVar1 = *pbVar17;
      iVar5 = iVar5 + 1;
      pbVar17 = pbVar17 + aiStack_2e4[0x72];
      bVar11 = bVar11 ^ bVar1;
    } while (iVar5 < (int)(uVar14 & ~((int)uVar14 >> 0x1f)));
    *pbVar10 = bVar11;
LAB_000501dc:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pbVar7 = pbVar7 + aiStack_a4[1];
      pbVar10 = pbVar10 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_000501d0;
      iVar5 = (int)pbVar7 - aiStack_2e4[0x73] * aiStack_a4[1];
      iVar8 = (int)pbVar10 - aiStack_2e4[0x73] * local_64[0];
      if (iVar16 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar15 = local_dc;
      iVar12 = 1;
      piVar4 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar15 = piVar15 + 1;
        iVar20 = *piVar15;
        iVar18 = *piVar4 + 1;
        iVar19 = *piVar9;
        iVar21 = *piVar3;
        pbVar7 = (byte *)(iVar5 + iVar19);
        *piVar4 = iVar18;
        pbVar10 = (byte *)(iVar8 + iVar21);
        if (iVar18 != iVar20) break;
        iVar12 = iVar12 + 1;
        *piVar4 = 0;
        iVar5 = (int)pbVar7 - iVar18 * iVar19;
        iVar8 = (int)pbVar10 - iVar18 * iVar21;
        piVar4 = piVar4 + 1;
        piVar9 = piVar9 + 1;
        if (iVar12 == iVar16) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar14) break;
      *pbVar10 = 0;
    }
  } while( true );
}
