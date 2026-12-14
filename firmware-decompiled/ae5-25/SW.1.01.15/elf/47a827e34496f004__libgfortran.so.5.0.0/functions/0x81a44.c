// 功能：实现 _gfortran_findloc0_c4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_findloc0_c4
// 地址：0x81a44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc0_c4(float param_1,float param_2,undefined4 *param_3,int *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  int aiStack_e8 [15];
  int iStack_ac;
  int local_a8 [14];
  int iStack_70;
  int local_6c [16];

  iVar11 = (int)(char)param_4[4];
  if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar7 = (int *)*param_3;
  if (piVar7 == (int *)0x0) {
    param_3[7] = 0;
    param_3[1] = 0;
    param_3[8] = iVar11 + -1;
    param_3[6] = 1;
    *(undefined1 *)(param_3 + 4) = 1;
    piVar7 = (int *)FUN_000229a8(iVar11,4);
    *param_3 = piVar7;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_3,param_4,"FINDLOC");
    piVar7 = (int *)*param_3;
  }
  iVar8 = param_3[6];
  piVar1 = piVar7;
  iVar2 = 0;
  do {
    iVar4 = iVar2;
    *piVar1 = 0;
    piVar1 = piVar1 + iVar8;
    iVar2 = iVar4 + 1;
  } while (iVar11 != iVar4 + 1);
  piVar6 = &iStack_70;
  piVar1 = &iStack_ac;
  iVar2 = 1;
  iVar14 = 0;
  piVar13 = param_4;
  do {
    iVar9 = piVar13[6];
    iVar5 = (piVar13[8] + 1) - piVar13[7];
    piVar1 = piVar1 + 1;
    *piVar1 = iVar5;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar9;
    iVar2 = iVar5 * iVar2;
    if (iVar5 < 1) {
      return;
    }
    bVar15 = iVar4 != iVar14;
    piVar13 = piVar13 + 3;
    iVar14 = iVar14 + 1;
  } while (bVar15);
  piVar1 = aiStack_e8;
  piVar13 = piVar1 + iVar11;
  piVar6 = aiStack_e8 + 1;
  do {
    piVar1 = piVar1 + 1;
    *piVar1 = 0;
  } while (piVar13 != piVar1);
  if (param_5 == 0) {
    pfVar3 = (float *)*param_4;
    do {
      bVar15 = false;
      iVar2 = aiStack_e8[1];
      do {
        if (pfVar3[1] == param_2 && *pfVar3 == param_1) {
          if (!bVar15) {
            iVar2 = aiStack_e8[1];
          }
          piVar1 = aiStack_e8 + 2;
          while( true ) {
            *piVar7 = iVar2 + 1;
            piVar7 = piVar7 + iVar8;
            if (piVar6 + iVar11 == piVar1) break;
            iVar2 = *piVar1;
            piVar1 = piVar1 + 1;
          }
          return;
        }
        iVar2 = iVar2 + 1;
        pfVar3 = pfVar3 + local_6c[0] * 2;
        bVar15 = true;
      } while (iVar2 != local_a8[0]);
      piVar1 = local_6c;
      aiStack_e8[1] = local_a8[0];
      iVar2 = 0;
      iVar14 = local_6c[0];
      iVar5 = local_a8[0];
      piVar13 = piVar6;
      do {
        piVar1 = piVar1 + 1;
        bVar15 = iVar2 == iVar4;
        piVar12 = piVar13 + 1;
        *piVar13 = 0;
        iVar9 = iVar5 * iVar14;
        iVar2 = iVar2 + 1;
        if (bVar15) {
          return;
        }
        iVar14 = *piVar1;
        iVar10 = *piVar12;
        iVar5 = local_a8[iVar2];
        *piVar12 = iVar10 + 1;
        pfVar3 = pfVar3 + (iVar14 - iVar9) * 2;
        piVar13 = piVar12;
      } while (iVar10 + 1 == iVar5);
    } while( true );
  }
  pfVar3 = (float *)(*param_4 + (iVar2 + -1) * 8);
  do {
    bVar15 = false;
    iVar2 = aiStack_e8[1];
    do {
      if (pfVar3[1] == param_2 && *pfVar3 == param_1) {
        if (!bVar15) {
          iVar2 = aiStack_e8[1];
        }
        piVar1 = local_a8;
        piVar6 = aiStack_e8 + 2;
        while( true ) {
          piVar1 = piVar1 + 1;
          *piVar7 = local_a8[0] - iVar2;
          piVar7 = piVar7 + iVar8;
          if (local_a8 + iVar11 == piVar1) break;
          local_a8[0] = *piVar1;
          iVar2 = *piVar6;
          piVar6 = piVar6 + 1;
        }
        return;
      }
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + local_6c[0] * -2;
      bVar15 = true;
    } while (iVar2 != local_a8[0]);
    piVar1 = local_6c;
    aiStack_e8[1] = local_a8[0];
    iVar2 = 0;
    iVar14 = local_6c[0];
    iVar5 = local_a8[0];
    piVar13 = piVar6;
    do {
      piVar1 = piVar1 + 1;
      bVar15 = iVar2 == iVar4;
      iVar9 = iVar5 * iVar14;
      iVar2 = iVar2 + 1;
      piVar12 = piVar13 + 1;
      *piVar13 = 0;
      if (bVar15) {
        return;
      }
      iVar14 = *piVar1;
      iVar10 = *piVar12;
      iVar5 = local_a8[iVar2];
      *piVar12 = iVar10 + 1;
      pfVar3 = pfVar3 + (iVar9 - iVar14) * 2;
      piVar13 = piVar12;
    } while (iVar10 + 1 == iVar5);
  } while( true );
}
