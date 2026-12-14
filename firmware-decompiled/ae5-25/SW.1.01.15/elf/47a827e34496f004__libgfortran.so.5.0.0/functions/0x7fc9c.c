// 功能：实现 _gfortran_findloc0_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_findloc0_i2
// 地址：0x7fc9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc0_i2(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar11 = (int)(char)param_2[4];
  if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar11 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar4 = (int *)FUN_000229a8(iVar11,4);
    *param_1 = piVar4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar4 = (int *)*param_1;
  }
  iVar9 = param_1[6];
  piVar3 = piVar4;
  iVar13 = 0;
  do {
    iVar5 = iVar13;
    *piVar3 = 0;
    piVar3 = piVar3 + iVar9;
    iVar13 = iVar5 + 1;
  } while (iVar11 != iVar5 + 1);
  piVar8 = &iStack_68;
  piVar3 = &iStack_a4;
  iVar6 = 1;
  iVar13 = 0;
  piVar12 = param_2;
  do {
    iVar2 = (piVar12[8] + 1) - piVar12[7];
    iVar1 = piVar12[6];
    piVar3 = piVar3 + 1;
    *piVar3 = iVar2;
    iVar6 = iVar2 * iVar6;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar1;
    if (iVar2 < 1) {
      return;
    }
    bVar15 = iVar5 != iVar13;
    piVar12 = piVar12 + 3;
    iVar13 = iVar13 + 1;
  } while (bVar15);
  piVar3 = aiStack_e0;
  piVar12 = piVar3 + iVar11;
  piVar8 = aiStack_e0 + 1;
  do {
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
  } while (piVar3 != piVar12);
  if (param_4 == 0) {
    psVar7 = (short *)*param_2;
    do {
      bVar15 = false;
      iVar13 = aiStack_e0[1];
      do {
        if (*psVar7 == param_3) {
          if (!bVar15) {
            iVar13 = aiStack_e0[1];
          }
          piVar3 = aiStack_e0 + 2;
          while( true ) {
            *piVar4 = iVar13 + 1;
            piVar4 = piVar4 + iVar9;
            if (piVar8 + iVar11 == piVar3) break;
            iVar13 = *piVar3;
            piVar3 = piVar3 + 1;
          }
          return;
        }
        iVar13 = iVar13 + 1;
        psVar7 = psVar7 + local_64[0];
        bVar15 = true;
      } while (iVar13 != local_a0[0]);
      piVar3 = local_64;
      iVar1 = 0;
      aiStack_e0[1] = local_a0[0];
      iVar13 = local_a0[0];
      iVar6 = local_64[0];
      piVar12 = piVar8;
      do {
        piVar3 = piVar3 + 1;
        bVar15 = iVar1 == iVar5;
        iVar2 = iVar13 * iVar6;
        iVar1 = iVar1 + 1;
        piVar14 = piVar12 + 1;
        *piVar12 = 0;
        if (bVar15) {
          return;
        }
        iVar6 = *piVar3;
        iVar10 = *piVar14;
        iVar13 = local_a0[iVar1];
        *piVar14 = iVar10 + 1;
        psVar7 = psVar7 + (iVar6 - iVar2);
        piVar12 = piVar14;
      } while (iVar10 + 1 == iVar13);
    } while( true );
  }
  psVar7 = (short *)(*param_2 + (iVar6 + -1) * 2);
  do {
    bVar15 = false;
    iVar13 = aiStack_e0[1];
    do {
      if (*psVar7 == param_3) {
        if (!bVar15) {
          iVar13 = aiStack_e0[1];
        }
        piVar3 = local_a0;
        piVar8 = aiStack_e0 + 2;
        while( true ) {
          piVar3 = piVar3 + 1;
          *piVar4 = local_a0[0] - iVar13;
          piVar4 = piVar4 + iVar9;
          if (local_a0 + iVar11 == piVar3) break;
          local_a0[0] = *piVar3;
          iVar13 = *piVar8;
          piVar8 = piVar8 + 1;
        }
        return;
      }
      iVar13 = iVar13 + 1;
      psVar7 = psVar7 + -local_64[0];
      bVar15 = true;
    } while (iVar13 != local_a0[0]);
    piVar3 = local_64;
    iVar1 = 0;
    aiStack_e0[1] = local_a0[0];
    iVar13 = local_a0[0];
    iVar6 = local_64[0];
    piVar12 = piVar8;
    do {
      piVar3 = piVar3 + 1;
      bVar15 = iVar1 == iVar5;
      iVar2 = iVar13 * iVar6;
      iVar1 = iVar1 + 1;
      piVar14 = piVar12 + 1;
      *piVar12 = 0;
      if (bVar15) {
        return;
      }
      iVar6 = *piVar3;
      iVar10 = *piVar14;
      iVar13 = local_a0[iVar1];
      *piVar14 = iVar10 + 1;
      psVar7 = psVar7 + (iVar2 - iVar6);
      piVar12 = piVar14;
    } while (iVar10 + 1 == iVar13);
  } while( true );
}
