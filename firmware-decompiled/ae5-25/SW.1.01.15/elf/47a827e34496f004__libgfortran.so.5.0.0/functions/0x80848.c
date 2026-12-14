// 功能：实现 _gfortran_findloc0_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_findloc0_i8
// 地址：0x80848
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc0_i8(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar6 = (int *)*param_1;
  if (piVar6 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar10 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar6 = (int *)FUN_000229a8(iVar10,4);
    *param_1 = piVar6;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar6 = (int *)*param_1;
  }
  iVar5 = param_1[6];
  iVar2 = 0;
  piVar3 = piVar6;
  do {
    iVar1 = iVar2;
    *piVar3 = 0;
    piVar3 = piVar3 + iVar5;
    iVar2 = iVar1 + 1;
  } while (iVar10 != iVar1 + 1);
  piVar4 = &iStack_68;
  piVar3 = &iStack_a4;
  iVar2 = 1;
  iVar12 = 0;
  piVar11 = param_2;
  do {
    iVar9 = piVar11[6];
    iVar7 = (piVar11[8] + 1) - piVar11[7];
    piVar3 = piVar3 + 1;
    *piVar3 = iVar7;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar9;
    iVar2 = iVar7 * iVar2;
    if (iVar7 < 1) {
      return;
    }
    bVar15 = iVar1 != iVar12;
    piVar11 = piVar11 + 3;
    iVar12 = iVar12 + 1;
  } while (bVar15);
  piVar3 = aiStack_e0;
  piVar11 = piVar3 + iVar10;
  piVar4 = aiStack_e0 + 1;
  do {
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
  } while (piVar3 != piVar11);
  if (param_5 == 0) {
    param_2 = (int *)*param_2;
    do {
      bVar15 = false;
      iVar2 = aiStack_e0[1];
      do {
        if (param_2[1] == param_4 && *param_2 == param_3) {
          if (!bVar15) {
            iVar2 = aiStack_e0[1];
          }
          piVar3 = aiStack_e0 + 2;
          while( true ) {
            *piVar6 = iVar2 + 1;
            piVar6 = piVar6 + iVar5;
            if (piVar4 + iVar10 == piVar3) break;
            iVar2 = *piVar3;
            piVar3 = piVar3 + 1;
          }
          return;
        }
        iVar2 = iVar2 + 1;
        param_2 = param_2 + local_64[0] * 2;
        bVar15 = true;
      } while (iVar2 != local_a0[0]);
      piVar3 = local_64;
      iVar7 = 0;
      aiStack_e0[1] = local_a0[0];
      iVar2 = local_a0[0];
      iVar12 = local_64[0];
      piVar11 = piVar4;
      do {
        piVar3 = piVar3 + 1;
        bVar15 = iVar7 == iVar1;
        iVar9 = iVar2 * iVar12;
        iVar7 = iVar7 + 1;
        piVar13 = piVar11 + 1;
        *piVar11 = 0;
        if (bVar15) {
          return;
        }
        iVar12 = *piVar3;
        iVar8 = *piVar13;
        iVar2 = local_a0[iVar7];
        *piVar13 = iVar8 + 1;
        param_2 = param_2 + (iVar12 - iVar9) * 2;
        piVar11 = piVar13;
      } while (iVar8 + 1 == iVar2);
    } while( true );
  }
  piVar3 = (int *)(*param_2 + (iVar2 + -1) * 8);
  do {
    bVar15 = false;
    iVar2 = aiStack_e0[1];
    do {
      if (piVar3[1] == param_4 && *piVar3 == param_3) {
        if (!bVar15) {
          iVar2 = aiStack_e0[1];
        }
        piVar3 = local_a0;
        piVar4 = aiStack_e0 + 2;
        while( true ) {
          piVar3 = piVar3 + 1;
          *piVar6 = local_a0[0] - iVar2;
          piVar6 = piVar6 + iVar5;
          if (local_a0 + iVar10 == piVar3) break;
          local_a0[0] = *piVar3;
          iVar2 = *piVar4;
          piVar4 = piVar4 + 1;
        }
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + local_64[0] * -2;
      bVar15 = true;
    } while (iVar2 != local_a0[0]);
    piVar11 = local_64;
    iVar7 = 0;
    aiStack_e0[1] = local_a0[0];
    iVar2 = local_a0[0];
    iVar12 = local_64[0];
    piVar13 = piVar4;
    do {
      piVar11 = piVar11 + 1;
      bVar15 = iVar7 == iVar1;
      iVar9 = iVar2 * iVar12;
      iVar7 = iVar7 + 1;
      piVar14 = piVar13 + 1;
      *piVar13 = 0;
      if (bVar15) {
        return;
      }
      iVar12 = *piVar11;
      iVar8 = *piVar14;
      iVar2 = local_a0[iVar7];
      *piVar14 = iVar8 + 1;
      piVar3 = piVar3 + (iVar9 - iVar12) * 2;
      piVar13 = piVar14;
    } while (iVar8 + 1 == iVar2);
  } while( true );
}
