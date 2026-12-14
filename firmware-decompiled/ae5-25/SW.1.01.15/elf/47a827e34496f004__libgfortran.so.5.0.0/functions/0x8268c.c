// 功能：实现 _gfortran_sfindloc0_c8：处理相关业务逻辑；调用 FUN_00023b80、FUN_000229a8、FUN_000223d8、_gfortran_runtime_error，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sfindloc0_c8
// 地址：0x8268c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sfindloc0_c8(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  double in_d0;
  double in_d1;
  int aiStack_f0 [15];
  int iStack_b4;
  int aiStack_b0 [14];
  int iStack_78;
  int aiStack_74 [16];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar10 = (int)(char)param_2[4];
    if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"Rank of array needs to be > 0");
    }
    puVar8 = (undefined4 *)*param_1;
    if (puVar8 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar10 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar8 = (undefined4 *)FUN_000229a8(iVar10,4);
      *param_1 = puVar8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"FINDLOC");
      puVar8 = (undefined4 *)*param_1;
    }
    iVar6 = param_1[6];
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      *puVar8 = 0;
      puVar8 = puVar8 + iVar6;
    } while (iVar10 != iVar9);
    return;
  }
  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar7 = (int *)*param_1;
  if (piVar7 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar10 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar7 = (int *)FUN_000229a8(iVar10,4);
    *param_1 = piVar7;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar7 = (int *)*param_1;
  }
  iVar6 = param_1[6];
  piVar1 = piVar7;
  iVar9 = 0;
  do {
    iVar3 = iVar9;
    *piVar1 = 0;
    piVar1 = piVar1 + iVar6;
    iVar9 = iVar3 + 1;
  } while (iVar10 != iVar3 + 1);
  piVar5 = &iStack_78;
  piVar1 = &iStack_b4;
  iVar9 = 1;
  iVar15 = 0;
  piVar14 = param_2;
  do {
    iVar11 = piVar14[6];
    iVar4 = (piVar14[8] + 1) - piVar14[7];
    piVar1 = piVar1 + 1;
    *piVar1 = iVar4;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar11;
    iVar9 = iVar4 * iVar9;
    if (iVar4 < 1) {
      return;
    }
    bVar16 = iVar3 != iVar15;
    piVar14 = piVar14 + 3;
    iVar15 = iVar15 + 1;
  } while (bVar16);
  piVar1 = aiStack_f0;
  piVar14 = piVar1 + iVar10;
  piVar5 = aiStack_f0 + 1;
  do {
    piVar1 = piVar1 + 1;
    *piVar1 = 0;
  } while (piVar14 != piVar1);
  if (param_4 == 0) {
    pdVar2 = (double *)*param_2;
    do {
      bVar16 = false;
      iVar9 = aiStack_f0[1];
      do {
        if (pdVar2[1] == in_d1 && *pdVar2 == in_d0) {
          if (!bVar16) {
            iVar9 = aiStack_f0[1];
          }
          piVar1 = aiStack_f0 + 2;
          while( true ) {
            *piVar7 = iVar9 + 1;
            piVar7 = piVar7 + iVar6;
            if (piVar5 + iVar10 == piVar1) break;
            iVar9 = *piVar1;
            piVar1 = piVar1 + 1;
          }
          return;
        }
        iVar9 = iVar9 + 1;
        pdVar2 = pdVar2 + aiStack_74[0] * 2;
        bVar16 = true;
      } while (iVar9 != aiStack_b0[0]);
      piVar1 = aiStack_74;
      aiStack_f0[1] = aiStack_b0[0];
      iVar9 = 0;
      iVar15 = aiStack_74[0];
      iVar4 = aiStack_b0[0];
      piVar14 = piVar5;
      do {
        piVar1 = piVar1 + 1;
        bVar16 = iVar9 == iVar3;
        piVar13 = piVar14 + 1;
        *piVar14 = 0;
        iVar11 = iVar4 * iVar15;
        iVar9 = iVar9 + 1;
        if (bVar16) {
          return;
        }
        iVar15 = *piVar1;
        iVar12 = *piVar13;
        iVar4 = aiStack_b0[iVar9];
        *piVar13 = iVar12 + 1;
        pdVar2 = pdVar2 + (iVar15 - iVar11) * 2;
        piVar14 = piVar13;
      } while (iVar12 + 1 == iVar4);
    } while( true );
  }
  pdVar2 = (double *)(*param_2 + (iVar9 + -1) * 0x10);
  do {
    bVar16 = false;
    iVar9 = aiStack_f0[1];
    do {
      if (pdVar2[1] == in_d1 && *pdVar2 == in_d0) {
        if (!bVar16) {
          iVar9 = aiStack_f0[1];
        }
        piVar1 = aiStack_b0;
        piVar5 = aiStack_f0 + 2;
        while( true ) {
          piVar1 = piVar1 + 1;
          *piVar7 = aiStack_b0[0] - iVar9;
          piVar7 = piVar7 + iVar6;
          if (aiStack_b0 + iVar10 == piVar1) break;
          aiStack_b0[0] = *piVar1;
          iVar9 = *piVar5;
          piVar5 = piVar5 + 1;
        }
        return;
      }
      iVar9 = iVar9 + 1;
      pdVar2 = pdVar2 + aiStack_74[0] * -2;
      bVar16 = true;
    } while (iVar9 != aiStack_b0[0]);
    piVar1 = aiStack_74;
    aiStack_f0[1] = aiStack_b0[0];
    iVar9 = 0;
    iVar15 = aiStack_74[0];
    iVar4 = aiStack_b0[0];
    piVar14 = piVar5;
    do {
      piVar1 = piVar1 + 1;
      bVar16 = iVar9 == iVar3;
      iVar11 = iVar4 * iVar15;
      iVar9 = iVar9 + 1;
      piVar13 = piVar14 + 1;
      *piVar14 = 0;
      if (bVar16) {
        return;
      }
      iVar15 = *piVar1;
      iVar12 = *piVar13;
      iVar4 = aiStack_b0[iVar9];
      *piVar13 = iVar12 + 1;
      pdVar2 = pdVar2 + (iVar11 - iVar15) * 2;
      piVar14 = piVar13;
    } while (iVar12 + 1 == iVar4);
  } while( true );
}
