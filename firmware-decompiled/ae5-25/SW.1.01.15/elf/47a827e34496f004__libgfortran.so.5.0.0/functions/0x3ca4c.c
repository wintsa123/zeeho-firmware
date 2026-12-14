// 功能：实现 _gfortran_minloc1_4_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、SBORROW4，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003cb72，根据条件分支处理。
// 名称：_gfortran_minloc1_4_i8
// 地址：0x3ca4c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_i8(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int **ppiVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint *puVar21;
  int iVar22;
  int aiStack_2e4 [114];
  int *local_11c;
  int *local_118;
  int local_114 [13];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar6 = *param_3;
  cVar2 = (char)param_2[4];
  iVar8 = (int)cVar2;
  iVar13 = iVar6 + -1;
  if (iVar8 < iVar6 || iVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar15 = iVar8 + -1;
  iVar10 = param_2[iVar13 * 3 + 8];
  iVar11 = param_2[iVar13 * 3 + 6];
  iVar22 = param_2[iVar13 * 3 + 7];
  if (iVar13 != 0) {
    piVar7 = aiStack_a4;
    piVar3 = param_2;
    piVar9 = local_dc;
    do {
      piVar20 = piVar3 + 3;
      iVar13 = piVar3[8];
      piVar7 = piVar7 + 1;
      *piVar7 = piVar3[6];
      iVar13 = (iVar13 + 1) - piVar3[7];
      if (iVar13 < 0) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar13;
      }
      piVar3 = piVar20;
      piVar9 = piVar9 + 1;
    } while (param_2 + iVar6 * 3 + -3 != piVar20);
  }
  if (iVar6 < iVar8) {
    piVar7 = aiStack_a4 + iVar6 + 0x3fffffff;
    piVar3 = param_2 + iVar6 * 3;
    piVar9 = local_dc + iVar6 + 0x3fffffff;
    do {
      piVar20 = piVar3 + 3;
      iVar6 = piVar3[6];
      iVar13 = (piVar3[8] + 1) - piVar3[7];
      if (iVar13 < 0) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar13;
      }
      piVar7 = piVar7 + 1;
      *piVar7 = iVar6;
      piVar3 = piVar20;
      piVar9 = piVar9 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar20);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar6 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      local_11c = (int *)FUN_000229a8(iVar8 * iVar6,4);
      *param_1 = (int)local_11c;
      if (iVar8 * iVar6 != 0) goto LAB_0003cb72;
    }
    else {
      piVar7 = &iStack_e0;
      iVar6 = 1;
      piVar3 = param_1;
      while( true ) {
        piVar7 = piVar7 + 1;
        iVar13 = *piVar7;
        piVar3[6] = iVar6;
        piVar3[7] = 0;
        piVar3[8] = iVar13 + -1;
        if (param_1 + (short)cVar2 * 3 + -3 == piVar3 + 3) break;
        iVar6 = iVar6 * iVar13;
        piVar3 = piVar3 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar13 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      iVar6 = FUN_000229a8(iVar8 * iVar13,4);
      *param_1 = iVar6;
      if (iVar8 * iVar13 != 0) goto LAB_0003cb3c;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar15 < 1) {
      local_11c = (int *)*param_1;
    }
    else {
LAB_0003cb3c:
      piVar3 = &iStack_e0;
      iVar6 = 0;
      ppiVar4 = &local_11c;
      piVar7 = &iStack_68;
      piVar9 = param_1;
      do {
        piVar3 = piVar3 + 1;
        iVar8 = *piVar3;
        iVar13 = piVar9[6];
        ppiVar4 = ppiVar4 + 1;
        *ppiVar4 = (int *)0x0;
        piVar7 = piVar7 + 1;
        *piVar7 = iVar13;
        if (iVar8 < 1) {
          return;
        }
        iVar6 = iVar6 + 1;
        piVar9 = piVar9 + 3;
      } while (iVar6 < iVar15);
      local_11c = (int *)*param_1;
    }
LAB_0003cb72:
    uVar18 = (iVar10 + 1) - iVar22;
    puVar5 = (uint *)*param_2;
    uVar16 = uVar18 & ~((int)uVar18 >> 0x1f);
    while( true ) {
      do {
        if ((int)uVar18 < 1) {
          *local_11c = 0;
        }
        else {
          if (param_4 == 0) {
            uVar12 = 0xffffffff;
            uVar14 = 0x7fffffff;
            iVar6 = 1;
            puVar21 = puVar5;
            iVar8 = 1;
            do {
              uVar17 = *puVar21;
              uVar19 = puVar21[1];
              puVar21 = puVar21 + iVar11 * 2;
              if ((int)((uVar19 - uVar14) - (uint)(uVar17 < uVar12)) < 0 !=
                  (SBORROW4(uVar19,uVar14) != SBORROW4(uVar19 - uVar14,(uint)(uVar17 < uVar12)))) {
                uVar14 = uVar19;
                iVar6 = iVar8;
                uVar12 = uVar17;
              }
              bVar1 = iVar8 < (int)uVar16;
              iVar8 = iVar8 + 1;
            } while (bVar1);
          }
          else {
            uVar12 = 0xffffffff;
            uVar14 = 0x7fffffff;
            iVar6 = 1;
            puVar21 = puVar5;
            iVar8 = 1;
            do {
              uVar17 = *puVar21;
              uVar19 = puVar21[1];
              puVar21 = puVar21 + iVar11 * 2;
              if ((int)((uVar14 - uVar19) - (uint)(uVar12 < uVar17)) < 0 ==
                  (SBORROW4(uVar14,uVar19) != SBORROW4(uVar14 - uVar19,(uint)(uVar12 < uVar17)))) {
                uVar14 = uVar19;
                iVar6 = iVar8;
                uVar12 = uVar17;
              }
              bVar1 = iVar8 < (int)uVar16;
              iVar8 = iVar8 + 1;
            } while (bVar1);
          }
          *local_11c = iVar6;
        }
        local_118 = (int *)((int)local_118 + 1);
        puVar5 = puVar5 + aiStack_a4[1] * 2;
        local_11c = local_11c + local_64[0];
      } while ((int *)local_dc[0] != local_118);
      puVar5 = puVar5 + aiStack_a4[1] * (int)local_118 * -2;
      local_11c = local_11c + -(local_64[0] * (int)local_118);
      if (iVar15 < 2) break;
      piVar7 = local_64;
      piVar3 = local_dc;
      iVar6 = 1;
      piVar9 = local_114;
      piVar20 = aiStack_a4 + 2;
      while( true ) {
        piVar7 = piVar7 + 1;
        piVar3 = piVar3 + 1;
        iVar22 = *piVar3;
        iVar13 = *piVar9 + 1;
        iVar8 = *piVar20;
        iVar10 = *piVar7;
        *piVar9 = iVar13;
        puVar5 = puVar5 + iVar8 * 2;
        local_11c = local_11c + iVar10;
        if (iVar13 != iVar22) break;
        iVar6 = iVar6 + 1;
        *piVar9 = 0;
        puVar5 = puVar5 + iVar13 * iVar8 * -2;
        local_11c = local_11c + -(iVar13 * iVar10);
        piVar9 = piVar9 + 1;
        piVar20 = piVar20 + 1;
        if (iVar6 == iVar15) {
          return;
        }
      }
      local_118 = (int *)0x0;
    }
  }
  return;
}
