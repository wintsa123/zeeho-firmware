// 功能：实现 _gfortran_minloc1_8_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_00039d86，根据条件分支处理。
// 名称：_gfortran_minloc1_8_i1
// 地址：0x39c68
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_8_i1(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  char *pcVar21;
  bool bVar22;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar4 = *param_3;
  cVar15 = *(char *)(param_2 + 4);
  iVar6 = (int)cVar15;
  iVar12 = iVar4 + -1;
  if (iVar6 < iVar4 || iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar10 = iVar6 + -1;
  iVar9 = param_2[iVar12 * 3 + 8];
  iVar20 = param_2[iVar12 * 3 + 6];
  iVar18 = param_2[iVar12 * 3 + 7];
  if (iVar12 != 0) {
    piVar8 = aiStack_a4;
    puVar1 = param_2;
    piVar5 = local_dc;
    do {
      puVar2 = puVar1 + 3;
      iVar12 = puVar1[8];
      piVar8 = piVar8 + 1;
      *piVar8 = puVar1[6];
      iVar12 = (iVar12 + 1) - puVar1[7];
      if (iVar12 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar12;
      }
      puVar1 = puVar2;
      piVar5 = piVar5 + 1;
    } while (param_2 + iVar4 * 3 + -3 != puVar2);
  }
  if (iVar4 < iVar6) {
    piVar8 = aiStack_a4 + iVar4 + 0x3fffffff;
    puVar1 = param_2 + iVar4 * 3;
    piVar5 = local_dc + iVar4 + 0x3fffffff;
    do {
      puVar2 = puVar1 + 3;
      iVar4 = puVar1[8];
      piVar8 = piVar8 + 1;
      *piVar8 = puVar1[6];
      iVar4 = (iVar4 + 1) - puVar1[7];
      if (iVar4 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar4;
      }
      puVar1 = puVar2;
      piVar5 = piVar5 + 1;
    } while (param_2 + (short)cVar15 * 3 != puVar2);
  }
  if (*param_1 == 0) {
    if (iVar10 < 1) {
      *(char *)(param_1 + 4) = (char)iVar10;
      param_1[1] = 0;
      iVar4 = local_dc[iVar6 + -2];
      iVar6 = param_1[(iVar6 + -2) * 3 + 6];
      piVar8 = (int *)FUN_000229a8(iVar6 * iVar4,8);
      *param_1 = (int)piVar8;
      if (iVar6 * iVar4 != 0) goto LAB_00039d86;
    }
    else {
      piVar8 = aiStack_2e4 + 0x81;
      iVar4 = 1;
      piVar5 = param_1;
      while( true ) {
        piVar8 = piVar8 + 1;
        iVar12 = *piVar8;
        piVar5[6] = iVar4;
        piVar5[7] = 0;
        piVar5[8] = iVar12 + -1;
        if (param_1 + (short)cVar15 * 3 + -3 == piVar5 + 3) break;
        iVar4 = iVar4 * iVar12;
        piVar5 = piVar5 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar10;
      param_1[1] = 0;
      iVar12 = local_dc[iVar6 + -2];
      iVar6 = param_1[(iVar6 + -2) * 3 + 6];
      iVar4 = FUN_000229a8(iVar6 * iVar12,8);
      *param_1 = iVar4;
      if (iVar6 * iVar12 != 0) goto LAB_00039d50;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar10) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar10);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar10 < 1) {
      piVar8 = (int *)*param_1;
    }
    else {
LAB_00039d50:
      piVar13 = aiStack_2e4 + 0x81;
      iVar4 = 0;
      piVar8 = aiStack_2e4 + 0x72;
      piVar5 = &iStack_68;
      piVar7 = param_1;
      do {
        piVar13 = piVar13 + 1;
        iVar6 = *piVar13;
        iVar12 = piVar7[6];
        piVar8 = piVar8 + 1;
        *piVar8 = 0;
        piVar5 = piVar5 + 1;
        *piVar5 = iVar12;
        if (iVar6 < 1) {
          return;
        }
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 3;
      } while (iVar4 < iVar10);
      piVar8 = (int *)*param_1;
    }
LAB_00039d86:
    uVar14 = (iVar9 + 1) - iVar18;
    pcVar3 = (char *)*param_2;
    aiStack_2e4[0x72] = uVar14 & ~((int)uVar14 >> 0x1f);
    while( true ) {
      do {
        if ((int)uVar14 < 1) {
          piVar8[0] = 0;
          piVar8[1] = 0;
        }
        else {
          uVar11 = 0;
          iVar4 = 0;
          if (param_4 == 0) {
            cVar15 = *pcVar3;
            iVar6 = 1;
            iVar12 = 0;
            pcVar21 = pcVar3;
            cVar16 = '\x7f';
            if (cVar15 < '\x7f') goto LAB_00039e90;
            while( true ) {
              bVar22 = 0xfffffffe < uVar11;
              uVar11 = uVar11 + 1;
              pcVar21 = pcVar21 + iVar20;
              iVar4 = iVar4 + (uint)bVar22;
              if (aiStack_2e4[0x72] <= (int)uVar11) break;
              cVar15 = *pcVar21;
              if (cVar15 < cVar16) {
LAB_00039e90:
                iVar6 = uVar11 + 1;
                iVar12 = iVar4 + (uint)(0xfffffffe < uVar11);
                cVar16 = cVar15;
              }
            }
          }
          else {
            iVar6 = 1;
            iVar12 = 0;
            cVar15 = '\x7f';
            pcVar21 = pcVar3;
            do {
              if (*pcVar21 <= cVar15) {
                iVar6 = uVar11 + 1;
                iVar12 = iVar4 + (uint)(0xfffffffe < uVar11);
                cVar15 = *pcVar21;
              }
              bVar22 = 0xfffffffe < uVar11;
              uVar11 = uVar11 + 1;
              pcVar21 = pcVar21 + iVar20;
              iVar4 = iVar4 + (uint)bVar22;
            } while ((int)uVar11 < aiStack_2e4[0x72]);
          }
          *piVar8 = iVar6;
          piVar8[1] = iVar12;
        }
        aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
        pcVar3 = pcVar3 + aiStack_a4[1];
        piVar8 = piVar8 + local_64[0] * 2;
      } while (local_dc[0] != aiStack_2e4[0x73]);
      iVar4 = (int)pcVar3 - local_dc[0] * aiStack_a4[1];
      piVar8 = piVar8 + local_dc[0] * local_64[0] * -2;
      if (iVar10 < 2) break;
      piVar5 = local_64;
      piVar13 = local_dc;
      iVar6 = 1;
      piVar7 = aiStack_2e4 + 0x74;
      piVar17 = aiStack_a4 + 2;
      while( true ) {
        piVar5 = piVar5 + 1;
        piVar13 = piVar13 + 1;
        iVar19 = *piVar13;
        iVar9 = *piVar7 + 1;
        iVar12 = *piVar5;
        iVar18 = *piVar17;
        *piVar7 = iVar9;
        piVar8 = piVar8 + iVar12 * 2;
        pcVar3 = (char *)(iVar4 + iVar18);
        if (iVar9 != iVar19) break;
        iVar6 = iVar6 + 1;
        *piVar7 = 0;
        iVar4 = (int)pcVar3 - iVar9 * iVar18;
        piVar8 = piVar8 + iVar9 * iVar12 * -2;
        piVar7 = piVar7 + 1;
        piVar17 = piVar17 + 1;
        if (iVar6 == iVar10) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
    }
  }
  return;
}
