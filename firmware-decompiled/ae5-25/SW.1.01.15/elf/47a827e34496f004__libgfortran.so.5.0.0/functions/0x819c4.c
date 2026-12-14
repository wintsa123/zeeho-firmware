// 功能：实现 _gfortran_sfindloc0_r8：处理相关业务逻辑；调用 FUN_00023b80、FUN_000229a8、FUN_000223d8、_gfortran_runtime_error，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sfindloc0_r8
// 地址：0x819c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sfindloc0_r8(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  double in_d0;
  int aiStack_e8 [15];
  int iStack_ac;
  int aiStack_a8 [14];
  int iStack_70;
  int aiStack_6c [16];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar11 = (int)(char)param_2[4];
    if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"Rank of array needs to be > 0");
    }
    puVar9 = (undefined4 *)*param_1;
    if (puVar9 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar11 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar9 = (undefined4 *)FUN_000229a8(iVar11,4);
      *param_1 = puVar9;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"FINDLOC");
      puVar9 = (undefined4 *)*param_1;
    }
    iVar7 = param_1[6];
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + iVar7;
    } while (iVar11 != iVar10);
    return;
  }
  iVar11 = (int)(char)param_2[4];
  if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar8 = (int *)*param_1;
  if (piVar8 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar11 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar8 = (int *)FUN_000229a8(iVar11,4);
    *param_1 = piVar8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar8 = (int *)*param_1;
  }
  iVar7 = param_1[6];
  piVar2 = piVar8;
  iVar10 = 0;
  do {
    iVar3 = iVar10;
    *piVar2 = 0;
    piVar2 = piVar2 + iVar7;
    iVar10 = iVar3 + 1;
  } while (iVar11 != iVar3 + 1);
  piVar6 = &iStack_70;
  piVar2 = &iStack_ac;
  iVar4 = 1;
  iVar10 = 0;
  piVar14 = param_2;
  do {
    iVar13 = piVar14[6];
    iVar1 = (piVar14[8] + 1) - piVar14[7];
    piVar2 = piVar2 + 1;
    *piVar2 = iVar1;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar13;
    iVar4 = iVar1 * iVar4;
    if (iVar1 < 1) {
      return;
    }
    bVar16 = iVar3 != iVar10;
    piVar14 = piVar14 + 3;
    iVar10 = iVar10 + 1;
  } while (bVar16);
  piVar2 = aiStack_e8;
  piVar14 = piVar2 + iVar11;
  piVar6 = aiStack_e8 + 1;
  do {
    piVar2 = piVar2 + 1;
    *piVar2 = 0;
  } while (piVar2 != piVar14);
  if (param_4 == 0) {
    pdVar5 = (double *)*param_2;
    do {
      bVar16 = false;
      iVar10 = aiStack_e8[1];
      do {
        if (*pdVar5 == in_d0) {
          if (!bVar16) {
            iVar10 = aiStack_e8[1];
          }
          piVar2 = aiStack_e8 + 2;
          while( true ) {
            *piVar8 = iVar10 + 1;
            piVar8 = piVar8 + iVar7;
            if (piVar6 + iVar11 == piVar2) break;
            iVar10 = *piVar2;
            piVar2 = piVar2 + 1;
          }
          return;
        }
        iVar10 = iVar10 + 1;
        pdVar5 = pdVar5 + aiStack_6c[0];
        bVar16 = true;
      } while (iVar10 != aiStack_a8[0]);
      piVar2 = aiStack_6c;
      iVar1 = 0;
      aiStack_e8[1] = aiStack_a8[0];
      iVar10 = aiStack_6c[0];
      iVar4 = aiStack_a8[0];
      piVar14 = piVar6;
      do {
        piVar2 = piVar2 + 1;
        bVar16 = iVar1 == iVar3;
        piVar15 = piVar14 + 1;
        *piVar14 = 0;
        iVar13 = iVar4 * iVar10;
        iVar1 = iVar1 + 1;
        if (bVar16) {
          return;
        }
        iVar10 = *piVar2;
        iVar12 = *piVar15;
        iVar4 = aiStack_a8[iVar1];
        *piVar15 = iVar12 + 1;
        pdVar5 = pdVar5 + (iVar10 - iVar13);
        piVar14 = piVar15;
      } while (iVar12 + 1 == iVar4);
    } while( true );
  }
  pdVar5 = (double *)(*param_2 + (iVar4 + -1) * 8);
  do {
    bVar16 = false;
    iVar10 = aiStack_e8[1];
    do {
      if (*pdVar5 == in_d0) {
        if (!bVar16) {
          iVar10 = aiStack_e8[1];
        }
        piVar2 = aiStack_a8;
        piVar6 = aiStack_e8 + 2;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar8 = aiStack_a8[0] - iVar10;
          piVar8 = piVar8 + iVar7;
          if (aiStack_a8 + iVar11 == piVar2) break;
          aiStack_a8[0] = *piVar2;
          iVar10 = *piVar6;
          piVar6 = piVar6 + 1;
        }
        return;
      }
      iVar10 = iVar10 + 1;
      pdVar5 = pdVar5 + -aiStack_6c[0];
      bVar16 = true;
    } while (iVar10 != aiStack_a8[0]);
    piVar2 = aiStack_6c;
    iVar1 = 0;
    aiStack_e8[1] = aiStack_a8[0];
    iVar10 = aiStack_6c[0];
    iVar4 = aiStack_a8[0];
    piVar14 = piVar6;
    do {
      piVar2 = piVar2 + 1;
      bVar16 = iVar1 == iVar3;
      iVar13 = iVar4 * iVar10;
      iVar1 = iVar1 + 1;
      piVar15 = piVar14 + 1;
      *piVar14 = 0;
      if (bVar16) {
        return;
      }
      iVar10 = *piVar2;
      iVar12 = *piVar15;
      iVar4 = aiStack_a8[iVar1];
      *piVar15 = iVar12 + 1;
      pdVar5 = pdVar5 + (iVar13 - iVar10);
      piVar14 = piVar15;
    } while (iVar12 + 1 == iVar4);
  } while( true );
}
