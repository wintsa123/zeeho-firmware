// 功能：实现 _gfortran_minloc1_4_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003b932，根据条件分支处理。
// 名称：_gfortran_minloc1_4_i4
// 地址：0x3b80c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_i4(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar4 = *param_3;
  cVar2 = (char)param_2[4];
  iVar5 = (int)cVar2;
  iVar11 = iVar4 + -1;
  if (iVar5 < iVar4 || iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar12 = iVar5 + -1;
  iVar8 = param_2[iVar11 * 3 + 8];
  iVar9 = param_2[iVar11 * 3 + 6];
  iVar15 = param_2[iVar11 * 3 + 7];
  if (iVar11 != 0) {
    piVar7 = aiStack_a4;
    piVar3 = param_2;
    piVar13 = local_dc;
    do {
      piVar6 = piVar3 + 3;
      iVar11 = piVar3[8];
      piVar7 = piVar7 + 1;
      *piVar7 = piVar3[6];
      iVar11 = (iVar11 + 1) - piVar3[7];
      if (iVar11 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar11;
      }
      piVar3 = piVar6;
      piVar13 = piVar13 + 1;
    } while (param_2 + iVar4 * 3 + -3 != piVar6);
  }
  if (iVar4 < iVar5) {
    piVar7 = aiStack_a4 + iVar4 + 0x3fffffff;
    piVar3 = param_2 + iVar4 * 3;
    piVar13 = local_dc + iVar4 + 0x3fffffff;
    do {
      piVar6 = piVar3 + 3;
      iVar4 = piVar3[6];
      iVar11 = (piVar3[8] + 1) - piVar3[7];
      if (iVar11 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar11;
      }
      piVar7 = piVar7 + 1;
      *piVar7 = iVar4;
      piVar3 = piVar6;
      piVar13 = piVar13 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar6);
  }
  if (*param_1 == 0) {
    if (iVar12 < 1) {
      *(char *)(param_1 + 4) = (char)iVar12;
      param_1[1] = 0;
      iVar4 = local_dc[iVar5 + -2];
      iVar5 = param_1[(iVar5 + -2) * 3 + 6];
      piVar7 = (int *)FUN_000229a8(iVar5 * iVar4,4);
      *param_1 = (int)piVar7;
      if (iVar5 * iVar4 != 0) goto LAB_0003b932;
    }
    else {
      piVar7 = aiStack_2e4 + 0x81;
      iVar4 = 1;
      piVar3 = param_1;
      while( true ) {
        piVar7 = piVar7 + 1;
        iVar11 = *piVar7;
        piVar3[6] = iVar4;
        piVar3[7] = 0;
        piVar3[8] = iVar11 + -1;
        if (param_1 + (short)cVar2 * 3 + -3 == piVar3 + 3) break;
        iVar4 = iVar4 * iVar11;
        piVar3 = piVar3 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar12;
      param_1[1] = 0;
      iVar11 = local_dc[iVar5 + -2];
      iVar5 = param_1[(iVar5 + -2) * 3 + 6];
      iVar4 = FUN_000229a8(iVar5 * iVar11,4);
      *param_1 = iVar4;
      if (iVar5 * iVar11 != 0) goto LAB_0003b8fc;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar12) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar12);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar12 < 1) {
      piVar7 = (int *)*param_1;
    }
    else {
LAB_0003b8fc:
      piVar13 = aiStack_2e4 + 0x81;
      iVar4 = 0;
      piVar7 = aiStack_2e4 + 0x72;
      piVar3 = &iStack_68;
      piVar6 = param_1;
      do {
        piVar13 = piVar13 + 1;
        iVar5 = *piVar13;
        iVar11 = piVar6[6];
        piVar7 = piVar7 + 1;
        *piVar7 = 0;
        piVar3 = piVar3 + 1;
        *piVar3 = iVar11;
        if (iVar5 < 1) {
          return;
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 3;
      } while (iVar4 < iVar12);
      piVar7 = (int *)*param_1;
    }
LAB_0003b932:
    uVar10 = (iVar8 + 1) - iVar15;
    param_2 = (int *)*param_2;
    aiStack_2e4[0x72] = uVar10 & ~((int)uVar10 >> 0x1f);
    while( true ) {
      do {
        if ((int)uVar10 < 1) {
          *piVar7 = 0;
        }
        else {
          if (param_4 == 0) {
            iVar11 = 1;
            iVar4 = 0x7fffffff;
            piVar3 = param_2;
            iVar5 = 1;
            do {
              iVar8 = *piVar3;
              piVar3 = piVar3 + iVar9;
              if (iVar8 < iVar4) {
                iVar11 = iVar5;
                iVar4 = iVar8;
              }
              bVar1 = iVar5 < aiStack_2e4[0x72];
              iVar5 = iVar5 + 1;
            } while (bVar1);
          }
          else {
            iVar11 = 1;
            iVar4 = 0x7fffffff;
            piVar3 = param_2;
            iVar5 = 1;
            do {
              iVar8 = *piVar3;
              piVar3 = piVar3 + iVar9;
              if (iVar8 <= iVar4) {
                iVar11 = iVar5;
                iVar4 = iVar8;
              }
              bVar1 = iVar5 < aiStack_2e4[0x72];
              iVar5 = iVar5 + 1;
            } while (bVar1);
          }
          *piVar7 = iVar11;
        }
        aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
        param_2 = param_2 + aiStack_a4[1];
        piVar7 = piVar7 + local_64[0];
      } while (local_dc[0] != aiStack_2e4[0x73]);
      param_2 = param_2 + -(aiStack_a4[1] * aiStack_2e4[0x73]);
      piVar7 = piVar7 + -(local_64[0] * aiStack_2e4[0x73]);
      if (iVar12 < 2) break;
      piVar3 = local_64;
      piVar13 = local_dc;
      iVar4 = 1;
      piVar6 = aiStack_2e4 + 0x74;
      piVar14 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar13 = piVar13 + 1;
        iVar15 = *piVar13;
        iVar11 = *piVar6 + 1;
        iVar5 = *piVar14;
        iVar8 = *piVar3;
        *piVar6 = iVar11;
        param_2 = param_2 + iVar5;
        piVar7 = piVar7 + iVar8;
        if (iVar11 != iVar15) break;
        iVar4 = iVar4 + 1;
        *piVar6 = 0;
        param_2 = param_2 + -(iVar11 * iVar5);
        piVar7 = piVar7 + -(iVar11 * iVar8);
        piVar6 = piVar6 + 1;
        piVar14 = piVar14 + 1;
        if (iVar4 == iVar12) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
    }
  }
  return;
}
