// 功能：实现 _gfortran_product_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_000438e0，根据条件分支处理。
// 名称：_gfortran_product_i1
// 地址：0x437c8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_product_i1(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_3;
  cVar10 = *(char *)(param_2 + 4);
  iVar7 = (int)cVar10;
  iVar4 = iVar11 + -1;
  if (iVar7 < iVar11 || iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar15 = iVar7 + -1;
  iVar17 = param_2[iVar4 * 3 + 7];
  iVar20 = param_2[iVar4 * 3 + 8];
  aiStack_2e4[0x72] = param_2[iVar4 * 3 + 6];
  if (iVar4 != 0) {
    piVar2 = aiStack_a4;
    puVar5 = param_2;
    piVar14 = local_dc;
    do {
      piVar3 = puVar5 + 7;
      piVar8 = puVar5 + 8;
      iVar18 = puVar5[6];
      puVar5 = puVar5 + 3;
      iVar4 = (*piVar8 + 1) - *piVar3;
      if (iVar4 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar4;
      }
      piVar2 = piVar2 + 1;
      *piVar2 = iVar18;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar11 * 3 + -3 != puVar5);
  }
  if (iVar11 < iVar7) {
    piVar2 = aiStack_a4 + iVar11 + 0x3fffffff;
    puVar5 = param_2 + iVar11 * 3;
    piVar14 = local_dc + iVar11 + 0x3fffffff;
    do {
      puVar12 = puVar5 + 3;
      iVar11 = puVar5[6];
      iVar4 = (puVar5[8] + 1) - puVar5[7];
      if (iVar4 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar4;
      }
      piVar2 = piVar2 + 1;
      *piVar2 = iVar11;
      puVar5 = puVar12;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar10 * 3 != puVar12);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar4 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      pcVar9 = (char *)FUN_000229a8(iVar7 * iVar4,1);
      *param_1 = (int)pcVar9;
      if (iVar7 * iVar4 != 0) goto LAB_000438e0;
LAB_000439f4:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar2 = aiStack_2e4 + 0x81;
    iVar4 = 1;
    piVar14 = param_1;
    while( true ) {
      piVar2 = piVar2 + 1;
      iVar11 = *piVar2;
      piVar14[6] = iVar4;
      piVar14[7] = 0;
      piVar14[8] = iVar11 + -1;
      if (param_1 + (short)cVar10 * 3 + -3 == piVar14 + 3) break;
      iVar4 = iVar4 * iVar11;
      piVar14 = piVar14 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar11 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar4 = FUN_000229a8(iVar7 * iVar11,1);
    *param_1 = iVar4;
    if (iVar7 * iVar11 == 0) goto LAB_000439f4;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PRODUCT");
    }
    if (iVar15 < 1) {
      pcVar9 = (char *)*param_1;
      goto LAB_000438e0;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar4 = 0;
  piVar3 = aiStack_2e4 + 0x72;
  piVar2 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar11 = *piVar14;
    iVar7 = piVar8[6];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar7;
    if (iVar11 < 1) {
      return;
    }
    iVar4 = iVar4 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar4 < iVar15);
  pcVar9 = (char *)*param_1;
LAB_000438e0:
  uVar13 = (iVar20 + 1) - iVar17;
  pcVar6 = (char *)*param_2;
LAB_00043900:
  if (0 < (int)uVar13) goto LAB_00043970;
  do {
    *pcVar9 = '\x01';
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      pcVar6 = pcVar6 + aiStack_a4[1];
      pcVar9 = pcVar9 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00043900;
      iVar4 = (int)pcVar6 - aiStack_2e4[0x73] * aiStack_a4[1];
      iVar7 = (int)pcVar9 - aiStack_2e4[0x73] * local_64[0];
      if (iVar15 < 2) {
        return;
      }
      piVar2 = local_64;
      piVar14 = local_dc;
      iVar11 = 1;
      piVar3 = aiStack_2e4 + 0x74;
      piVar8 = aiStack_a4 + 2;
      while( true ) {
        piVar2 = piVar2 + 1;
        piVar14 = piVar14 + 1;
        iVar19 = *piVar14;
        iVar17 = *piVar3 + 1;
        iVar18 = *piVar8;
        iVar20 = *piVar2;
        pcVar6 = (char *)(iVar4 + iVar18);
        *piVar3 = iVar17;
        pcVar9 = (char *)(iVar7 + iVar20);
        if (iVar17 != iVar19) break;
        iVar11 = iVar11 + 1;
        *piVar3 = 0;
        iVar4 = (int)pcVar6 - iVar17 * iVar18;
        iVar7 = (int)pcVar9 - iVar17 * iVar20;
        piVar3 = piVar3 + 1;
        piVar8 = piVar8 + 1;
        if (iVar11 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if ((int)uVar13 < 1) break;
LAB_00043970:
      cVar10 = '\x01';
      iVar4 = 0;
      pcVar16 = pcVar6;
      do {
        cVar1 = *pcVar16;
        iVar4 = iVar4 + 1;
        pcVar16 = pcVar16 + aiStack_2e4[0x72];
        cVar10 = cVar1 * cVar10;
      } while (iVar4 < (int)(uVar13 & ~((int)uVar13 >> 0x1f)));
      *pcVar9 = cVar10;
    }
  } while( true );
}
