// 功能：实现 _gfortran_minloc1_4_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_000394ea，根据条件分支处理。
// 名称：_gfortran_minloc1_4_i1
// 地址：0x393c8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_i1(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  char cVar20;
  int iVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar20 = *(char *)(param_2 + 4);
  iVar9 = (int)cVar20;
  iVar21 = iVar12 + -1;
  if (iVar9 < iVar12 || iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar14 = iVar9 + -1;
  iVar16 = param_2[iVar21 * 3 + 7];
  iVar18 = param_2[iVar21 * 3 + 8];
  aiStack_2e4[0x72] = param_2[iVar21 * 3 + 6];
  if (iVar21 != 0) {
    piVar11 = aiStack_a4;
    puVar5 = param_2;
    piVar3 = local_dc;
    do {
      puVar6 = puVar5 + 3;
      iVar21 = puVar5[8];
      piVar11 = piVar11 + 1;
      *piVar11 = puVar5[6];
      iVar21 = (iVar21 + 1) - puVar5[7];
      if (iVar21 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar21;
      }
      puVar5 = puVar6;
      piVar3 = piVar3 + 1;
    } while (param_2 + iVar12 * 3 + -3 != puVar6);
  }
  if (iVar12 < iVar9) {
    piVar11 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar3 = local_dc + iVar12 + 0x3fffffff;
    puVar5 = param_2 + iVar12 * 3;
    do {
      puVar6 = puVar5 + 3;
      iVar12 = puVar5[8];
      piVar11 = piVar11 + 1;
      *piVar11 = puVar5[6];
      iVar12 = (iVar12 + 1) - puVar5[7];
      if (iVar12 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar12;
      }
      piVar3 = piVar3 + 1;
      puVar5 = puVar6;
    } while (puVar6 != param_2 + (short)cVar20 * 3);
  }
  if (*param_1 == 0) {
    if (iVar14 < 1) {
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar12 = local_dc[iVar9 + -2];
      iVar9 = param_1[(iVar9 + -2) * 3 + 6];
      piVar11 = (int *)FUN_000229a8(iVar9 * iVar12,4);
      *param_1 = (int)piVar11;
      if (iVar9 * iVar12 != 0) goto LAB_000394ea;
    }
    else {
      piVar11 = aiStack_2e4 + 0x81;
      iVar12 = 1;
      piVar3 = param_1;
      while( true ) {
        piVar11 = piVar11 + 1;
        iVar21 = *piVar11;
        piVar3[6] = iVar12;
        piVar3[7] = 0;
        piVar3[8] = iVar21 + -1;
        if (param_1 + (short)cVar20 * 3 + -3 == piVar3 + 3) break;
        iVar12 = iVar12 * iVar21;
        piVar3 = piVar3 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar12 = local_dc[iVar9 + -2];
      iVar21 = param_1[(iVar9 + -2) * 3 + 6];
      iVar9 = FUN_000229a8(iVar21 * iVar12,4);
      *param_1 = iVar9;
      if (iVar21 * iVar12 != 0) goto LAB_000394b4;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar14) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar14);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar14 < 1) {
      piVar11 = (int *)*param_1;
    }
    else {
LAB_000394b4:
      piVar13 = aiStack_2e4 + 0x81;
      iVar9 = 0;
      piVar11 = aiStack_2e4 + 0x72;
      piVar3 = &iStack_68;
      piVar10 = param_1;
      do {
        piVar13 = piVar13 + 1;
        iVar12 = *piVar13;
        iVar21 = piVar10[6];
        piVar11 = piVar11 + 1;
        *piVar11 = 0;
        piVar3 = piVar3 + 1;
        *piVar3 = iVar21;
        if (iVar12 < 1) {
          return;
        }
        iVar9 = iVar9 + 1;
        piVar10 = piVar10 + 3;
      } while (iVar9 < iVar14);
      piVar11 = (int *)*param_1;
    }
LAB_000394ea:
    uVar7 = (iVar18 + 1) - iVar16;
    pcVar4 = (char *)*param_2;
    uVar17 = uVar7 & ~((int)uVar7 >> 0x1f);
    while( true ) {
      do {
        if ((int)uVar7 < 1) {
          *piVar11 = 0;
        }
        else {
          if (param_4 == 0) {
            iVar12 = 1;
            cVar20 = '\x7f';
            pcVar8 = pcVar4;
            iVar9 = 1;
            do {
              cVar2 = *pcVar8;
              pcVar8 = pcVar8 + aiStack_2e4[0x72];
              if (cVar2 < cVar20) {
                iVar12 = iVar9;
                cVar20 = cVar2;
              }
              bVar1 = iVar9 < (int)uVar17;
              iVar9 = iVar9 + 1;
            } while (bVar1);
          }
          else {
            iVar12 = 1;
            cVar20 = '\x7f';
            pcVar8 = pcVar4;
            iVar9 = 1;
            do {
              cVar2 = *pcVar8;
              pcVar8 = pcVar8 + aiStack_2e4[0x72];
              if (cVar2 <= cVar20) {
                iVar12 = iVar9;
                cVar20 = cVar2;
              }
              bVar1 = iVar9 < (int)uVar17;
              iVar9 = iVar9 + 1;
            } while (bVar1);
          }
          *piVar11 = iVar12;
        }
        aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
        pcVar4 = pcVar4 + aiStack_a4[1];
        piVar11 = piVar11 + local_64[0];
      } while (local_dc[0] != aiStack_2e4[0x73]);
      iVar9 = (int)pcVar4 - aiStack_a4[1] * aiStack_2e4[0x73];
      piVar11 = piVar11 + -(local_64[0] * aiStack_2e4[0x73]);
      if (iVar14 < 2) break;
      piVar3 = local_64;
      piVar13 = local_dc;
      iVar12 = 1;
      piVar10 = aiStack_2e4 + 0x74;
      piVar15 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar13 = piVar13 + 1;
        iVar19 = *piVar13;
        iVar16 = *piVar10 + 1;
        iVar21 = *piVar3;
        iVar18 = *piVar15;
        *piVar10 = iVar16;
        piVar11 = piVar11 + iVar21;
        pcVar4 = (char *)(iVar9 + iVar18);
        if (iVar16 != iVar19) break;
        iVar12 = iVar12 + 1;
        *piVar10 = 0;
        iVar9 = (int)pcVar4 - iVar16 * iVar18;
        piVar11 = piVar11 + -(iVar16 * iVar21);
        piVar10 = piVar10 + 1;
        piVar15 = piVar15 + 1;
        if (iVar12 == iVar14) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
    }
  }
  return;
}
