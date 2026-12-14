// 功能：实现 _gfortran_sfindloc0_i8：处理相关业务逻辑；调用 FUN_00023b80、FUN_000229a8、FUN_000223d8、_gfortran_runtime_error，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sfindloc0_i8
// 地址：0x80dcc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sfindloc0_i8
               (undefined4 *param_1,int *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  int aiStack_e0 [15];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_5 != (int *)0x0) && (*param_5 == 0)) {
    iVar10 = (int)(char)param_2[4];
    if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"Rank of array needs to be > 0");
    }
    puVar6 = (undefined4 *)*param_1;
    if (puVar6 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar10 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar6 = (undefined4 *)FUN_000229a8(iVar10,4);
      *param_1 = puVar6;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"FINDLOC");
      puVar6 = (undefined4 *)*param_1;
    }
    iVar4 = param_1[6];
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      *puVar6 = 0;
      puVar6 = puVar6 + iVar4;
    } while (iVar10 != iVar7);
    return;
  }
  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar10 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar5 = (int *)FUN_000229a8(iVar10,4);
    *param_1 = piVar5;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar5 = (int *)*param_1;
  }
  iVar4 = param_1[6];
  iVar7 = 0;
  piVar2 = piVar5;
  do {
    iVar1 = iVar7;
    *piVar2 = 0;
    piVar2 = piVar2 + iVar4;
    iVar7 = iVar1 + 1;
  } while (iVar10 != iVar1 + 1);
  piVar3 = &iStack_68;
  piVar2 = &iStack_a4;
  iVar7 = 1;
  iVar13 = 0;
  piVar12 = param_2;
  do {
    iVar11 = piVar12[6];
    iVar8 = (piVar12[8] + 1) - piVar12[7];
    piVar2 = piVar2 + 1;
    *piVar2 = iVar8;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar11;
    iVar7 = iVar8 * iVar7;
    if (iVar8 < 1) {
      return;
    }
    bVar16 = iVar1 != iVar13;
    piVar12 = piVar12 + 3;
    iVar13 = iVar13 + 1;
  } while (bVar16);
  piVar2 = aiStack_e0;
  piVar12 = piVar2 + iVar10;
  piVar3 = aiStack_e0 + 1;
  do {
    piVar2 = piVar2 + 1;
    *piVar2 = 0;
  } while (piVar2 != piVar12);
  if (param_6 == 0) {
    param_2 = (int *)*param_2;
    do {
      bVar16 = false;
      iVar7 = aiStack_e0[1];
      do {
        if (param_2[1] == param_4 && *param_2 == param_3) {
          if (!bVar16) {
            iVar7 = aiStack_e0[1];
          }
          piVar2 = aiStack_e0 + 2;
          while( true ) {
            *piVar5 = iVar7 + 1;
            piVar5 = piVar5 + iVar4;
            if (piVar3 + iVar10 == piVar2) break;
            iVar7 = *piVar2;
            piVar2 = piVar2 + 1;
          }
          return;
        }
        iVar7 = iVar7 + 1;
        param_2 = param_2 + aiStack_64[0] * 2;
        bVar16 = true;
      } while (iVar7 != aiStack_a0[0]);
      piVar2 = aiStack_64;
      iVar8 = 0;
      aiStack_e0[1] = aiStack_a0[0];
      iVar7 = aiStack_a0[0];
      iVar13 = aiStack_64[0];
      piVar12 = piVar3;
      do {
        piVar2 = piVar2 + 1;
        bVar16 = iVar8 == iVar1;
        iVar11 = iVar7 * iVar13;
        iVar8 = iVar8 + 1;
        piVar14 = piVar12 + 1;
        *piVar12 = 0;
        if (bVar16) {
          return;
        }
        iVar13 = *piVar2;
        iVar9 = *piVar14;
        iVar7 = aiStack_a0[iVar8];
        *piVar14 = iVar9 + 1;
        param_2 = param_2 + (iVar13 - iVar11) * 2;
        piVar12 = piVar14;
      } while (iVar9 + 1 == iVar7);
    } while( true );
  }
  piVar2 = (int *)(*param_2 + (iVar7 + -1) * 8);
  do {
    bVar16 = false;
    iVar7 = aiStack_e0[1];
    do {
      if (piVar2[1] == param_4 && *piVar2 == param_3) {
        if (!bVar16) {
          iVar7 = aiStack_e0[1];
        }
        piVar2 = aiStack_a0;
        piVar3 = aiStack_e0 + 2;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar5 = aiStack_a0[0] - iVar7;
          piVar5 = piVar5 + iVar4;
          if (aiStack_a0 + iVar10 == piVar2) break;
          aiStack_a0[0] = *piVar2;
          iVar7 = *piVar3;
          piVar3 = piVar3 + 1;
        }
        return;
      }
      iVar7 = iVar7 + 1;
      piVar2 = piVar2 + aiStack_64[0] * -2;
      bVar16 = true;
    } while (iVar7 != aiStack_a0[0]);
    piVar12 = aiStack_64;
    iVar8 = 0;
    aiStack_e0[1] = aiStack_a0[0];
    iVar7 = aiStack_a0[0];
    iVar13 = aiStack_64[0];
    piVar14 = piVar3;
    do {
      piVar12 = piVar12 + 1;
      bVar16 = iVar8 == iVar1;
      iVar11 = iVar7 * iVar13;
      iVar8 = iVar8 + 1;
      piVar15 = piVar14 + 1;
      *piVar14 = 0;
      if (bVar16) {
        return;
      }
      iVar13 = *piVar12;
      iVar9 = *piVar15;
      iVar7 = aiStack_a0[iVar8];
      *piVar15 = iVar9 + 1;
      piVar2 = piVar2 + (iVar11 - iVar13) * 2;
      piVar14 = piVar15;
    } while (iVar9 + 1 == iVar7);
  } while( true );
}
