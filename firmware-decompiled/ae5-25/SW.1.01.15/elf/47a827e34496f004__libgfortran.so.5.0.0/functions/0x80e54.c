// 功能：实现 _gfortran_findloc0_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_findloc0_r4
// 地址：0x80e54
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc0_r4(float param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int aiStack_e8 [15];
  int iStack_ac;
  int local_a8 [14];
  int iStack_70;
  int local_6c [16];

  iVar11 = (int)(char)param_3[4];
  if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar7 = (int *)*param_2;
  if (piVar7 == (int *)0x0) {
    param_2[7] = 0;
    param_2[1] = 0;
    param_2[8] = iVar11 + -1;
    param_2[6] = 1;
    *(undefined1 *)(param_2 + 4) = 1;
    piVar7 = (int *)FUN_000229a8(iVar11,4);
    *param_2 = piVar7;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_2,param_3,"FINDLOC");
    piVar7 = (int *)*param_2;
  }
  iVar8 = param_2[6];
  piVar2 = piVar7;
  iVar13 = 0;
  do {
    iVar3 = iVar13;
    *piVar2 = 0;
    piVar2 = piVar2 + iVar8;
    iVar13 = iVar3 + 1;
  } while (iVar11 != iVar3 + 1);
  piVar6 = &iStack_70;
  piVar2 = &iStack_ac;
  iVar4 = 1;
  iVar13 = 0;
  piVar12 = param_3;
  do {
    iVar10 = piVar12[6];
    iVar1 = (piVar12[8] + 1) - piVar12[7];
    piVar2 = piVar2 + 1;
    *piVar2 = iVar1;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar10;
    iVar4 = iVar1 * iVar4;
    if (iVar1 < 1) {
      return;
    }
    bVar15 = iVar3 != iVar13;
    piVar12 = piVar12 + 3;
    iVar13 = iVar13 + 1;
  } while (bVar15);
  piVar2 = aiStack_e8;
  piVar12 = piVar2 + iVar11;
  piVar6 = aiStack_e8 + 1;
  do {
    piVar2 = piVar2 + 1;
    *piVar2 = 0;
  } while (piVar2 != piVar12);
  if (param_4 == 0) {
    pfVar5 = (float *)*param_3;
    do {
      bVar15 = false;
      iVar13 = aiStack_e8[1];
      do {
        if (*pfVar5 == param_1) {
          if (!bVar15) {
            iVar13 = aiStack_e8[1];
          }
          piVar2 = aiStack_e8 + 2;
          while( true ) {
            *piVar7 = iVar13 + 1;
            piVar7 = piVar7 + iVar8;
            if (piVar6 + iVar11 == piVar2) break;
            iVar13 = *piVar2;
            piVar2 = piVar2 + 1;
          }
          return;
        }
        iVar13 = iVar13 + 1;
        pfVar5 = pfVar5 + local_6c[0];
        bVar15 = true;
      } while (iVar13 != local_a8[0]);
      piVar2 = local_6c;
      iVar1 = 0;
      aiStack_e8[1] = local_a8[0];
      iVar13 = local_6c[0];
      iVar4 = local_a8[0];
      piVar12 = piVar6;
      do {
        piVar2 = piVar2 + 1;
        bVar15 = iVar1 == iVar3;
        piVar14 = piVar12 + 1;
        *piVar12 = 0;
        iVar10 = iVar4 * iVar13;
        iVar1 = iVar1 + 1;
        if (bVar15) {
          return;
        }
        iVar13 = *piVar2;
        iVar9 = *piVar14;
        iVar4 = local_a8[iVar1];
        *piVar14 = iVar9 + 1;
        pfVar5 = pfVar5 + (iVar13 - iVar10);
        piVar12 = piVar14;
      } while (iVar9 + 1 == iVar4);
    } while( true );
  }
  pfVar5 = (float *)(*param_3 + (iVar4 + -1) * 4);
  do {
    bVar15 = false;
    iVar13 = aiStack_e8[1];
    do {
      if (*pfVar5 == param_1) {
        if (!bVar15) {
          iVar13 = aiStack_e8[1];
        }
        piVar2 = local_a8;
        piVar6 = aiStack_e8 + 2;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar7 = local_a8[0] - iVar13;
          piVar7 = piVar7 + iVar8;
          if (local_a8 + iVar11 == piVar2) break;
          local_a8[0] = *piVar2;
          iVar13 = *piVar6;
          piVar6 = piVar6 + 1;
        }
        return;
      }
      iVar13 = iVar13 + 1;
      pfVar5 = pfVar5 + -local_6c[0];
      bVar15 = true;
    } while (iVar13 != local_a8[0]);
    piVar2 = local_6c;
    iVar1 = 0;
    aiStack_e8[1] = local_a8[0];
    iVar13 = local_6c[0];
    iVar4 = local_a8[0];
    piVar12 = piVar6;
    do {
      piVar2 = piVar2 + 1;
      bVar15 = iVar1 == iVar3;
      iVar10 = iVar4 * iVar13;
      iVar1 = iVar1 + 1;
      piVar14 = piVar12 + 1;
      *piVar12 = 0;
      if (bVar15) {
        return;
      }
      iVar13 = *piVar2;
      iVar9 = *piVar14;
      iVar4 = local_a8[iVar1];
      *piVar14 = iVar9 + 1;
      pfVar5 = pfVar5 + (iVar10 - iVar13);
      piVar12 = piVar14;
    } while (iVar9 + 1 == iVar4);
  } while( true );
}
