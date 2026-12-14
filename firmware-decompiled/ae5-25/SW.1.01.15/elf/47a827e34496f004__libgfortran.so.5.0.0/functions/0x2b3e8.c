// 功能：实现 _gfortran_maxloc1_8_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002b506，根据条件分支处理。
// 名称：_gfortran_maxloc1_8_i1
// 地址：0x2b3e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_8_i1(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  bool bVar18;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar3 = *param_3;
  cVar17 = (char)param_2[4];
  iVar4 = (int)cVar17;
  iVar10 = iVar3 + -1;
  if (iVar4 < iVar3 || iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar8 = iVar4 + -1;
  iVar7 = param_2[iVar10 * 3 + 8];
  iVar16 = param_2[iVar10 * 3 + 6];
  iVar14 = param_2[iVar10 * 3 + 7];
  if (iVar10 != 0) {
    piVar6 = aiStack_a4;
    piVar2 = param_2;
    piVar11 = local_dc;
    do {
      piVar5 = piVar2 + 3;
      iVar10 = piVar2[8];
      piVar6 = piVar6 + 1;
      *piVar6 = piVar2[6];
      iVar10 = (iVar10 + 1) - piVar2[7];
      if (iVar10 < 0) {
        *piVar11 = 0;
      }
      else {
        *piVar11 = iVar10;
      }
      piVar2 = piVar5;
      piVar11 = piVar11 + 1;
    } while (piVar5 != param_2 + iVar3 * 3 + -3);
  }
  if (iVar3 < iVar4) {
    piVar6 = aiStack_a4 + iVar3 + 0x3fffffff;
    piVar2 = param_2 + iVar3 * 3;
    piVar11 = local_dc + iVar3 + 0x3fffffff;
    do {
      piVar5 = piVar2 + 3;
      iVar3 = piVar2[8];
      piVar6 = piVar6 + 1;
      *piVar6 = piVar2[6];
      iVar3 = (iVar3 + 1) - piVar2[7];
      if (iVar3 < 0) {
        *piVar11 = 0;
      }
      else {
        *piVar11 = iVar3;
      }
      piVar2 = piVar5;
      piVar11 = piVar11 + 1;
    } while (param_2 + (short)cVar17 * 3 != piVar5);
  }
  if (*param_1 == 0) {
    if (iVar8 < 1) {
      *(char *)(param_1 + 4) = (char)iVar8;
      param_1[1] = 0;
      iVar3 = local_dc[iVar4 + -2];
      iVar4 = param_1[(iVar4 + -2) * 3 + 6];
      piVar6 = (int *)FUN_000229a8(iVar4 * iVar3,8);
      *param_1 = (int)piVar6;
      if (iVar4 * iVar3 != 0) goto LAB_0002b506;
LAB_0002b682:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar6 = aiStack_2e4 + 0x81;
    iVar3 = 1;
    piVar2 = param_1;
    while( true ) {
      piVar6 = piVar6 + 1;
      iVar10 = *piVar6;
      piVar2[6] = iVar3;
      piVar2[7] = 0;
      piVar2[8] = iVar10 + -1;
      if (param_1 + (short)cVar17 * 3 + -3 == piVar2 + 3) break;
      iVar3 = iVar3 * iVar10;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar8;
    param_1[1] = 0;
    iVar10 = local_dc[iVar4 + -2];
    iVar4 = param_1[(iVar4 + -2) * 3 + 6];
    iVar3 = FUN_000229a8(iVar4 * iVar10,8);
    *param_1 = iVar3;
    if (iVar4 * iVar10 == 0) goto LAB_0002b682;
  }
  else {
    if ((char)param_1[4] != iVar8) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar8);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar8 < 1) {
      piVar6 = (int *)*param_1;
      goto LAB_0002b506;
    }
  }
  piVar11 = aiStack_2e4 + 0x81;
  iVar3 = 0;
  piVar6 = aiStack_2e4 + 0x72;
  piVar2 = &iStack_68;
  piVar5 = param_1;
  do {
    piVar11 = piVar11 + 1;
    iVar4 = *piVar11;
    iVar10 = piVar5[6];
    piVar6 = piVar6 + 1;
    *piVar6 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar10;
    if (iVar4 < 1) {
      return;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar3 < iVar8);
  piVar6 = (int *)*param_1;
LAB_0002b506:
  iVar3 = *param_2;
  uVar12 = (iVar7 + 1) - iVar14;
  aiStack_2e4[0x72] = uVar12 & ~((int)uVar12 >> 0x1f);
LAB_0002b544:
  if ((int)uVar12 < 1) {
    piVar6[0] = 0;
    piVar6[1] = 0;
    goto LAB_0002b550;
  }
  do {
    uVar9 = 0;
    aiStack_2e4[0x67] = 1;
    aiStack_2e4[0x68] = 0;
    iVar10 = 0;
    iVar4 = 0;
    cVar17 = -0x80;
    do {
      cVar1 = *(char *)(iVar3 + iVar4);
      if (param_4 == 0) {
        bVar18 = cVar17 < cVar1;
      }
      else if (cVar1 < cVar17) {
        bVar18 = false;
      }
      else {
        bVar18 = true;
      }
      if (bVar18) {
        aiStack_2e4[0x67] = uVar9 + 1;
        aiStack_2e4[0x68] = iVar10 + (uint)(0xfffffffe < uVar9);
        cVar17 = cVar1;
      }
      bVar18 = 0xfffffffe < uVar9;
      uVar9 = uVar9 + 1;
      iVar4 = iVar4 + iVar16;
      iVar10 = iVar10 + (uint)bVar18;
    } while ((int)uVar9 < aiStack_2e4[0x72]);
    *piVar6 = aiStack_2e4[0x67];
    piVar6[1] = aiStack_2e4[0x68];
LAB_0002b550:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      iVar3 = iVar3 + aiStack_a4[1];
      piVar6 = piVar6 + local_64[0] * 2;
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0002b544;
      iVar3 = iVar3 - local_dc[0] * aiStack_a4[1];
      piVar6 = piVar6 + local_dc[0] * local_64[0] * -2;
      if (iVar8 < 2) {
        return;
      }
      piVar2 = local_64;
      piVar11 = local_dc;
      iVar4 = 1;
      piVar5 = aiStack_2e4 + 0x74;
      piVar13 = aiStack_a4 + 2;
      while( true ) {
        piVar2 = piVar2 + 1;
        piVar11 = piVar11 + 1;
        iVar15 = *piVar11;
        iVar7 = *piVar5 + 1;
        iVar10 = *piVar2;
        iVar14 = *piVar13;
        *piVar5 = iVar7;
        piVar6 = piVar6 + iVar10 * 2;
        iVar3 = iVar3 + iVar14;
        if (iVar7 != iVar15) break;
        iVar4 = iVar4 + 1;
        *piVar5 = 0;
        iVar3 = iVar3 - iVar7 * iVar14;
        piVar6 = piVar6 + iVar7 * iVar10 * -2;
        piVar5 = piVar5 + 1;
        piVar13 = piVar13 + 1;
        if (iVar4 == iVar8) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar12) break;
      piVar6[0] = 0;
      piVar6[1] = 0;
    }
  } while( true );
}
