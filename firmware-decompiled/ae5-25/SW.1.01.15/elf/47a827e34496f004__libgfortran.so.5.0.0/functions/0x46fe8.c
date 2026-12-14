// 功能：实现 _gfortran_sproduct_c4：处理相关业务逻辑；调用 _gfortran_product_c4、_gfortran_runtime_error、FUN_000229a8，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_000470a0，根据条件分支处理。
// 名称：_gfortran_sproduct_c4
// 地址：0x46fe8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sproduct_c4(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  undefined4 uStack_68;
  int local_64 [16];

  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    _gfortran_product_c4(param_1);
    return;
  }
  iVar2 = *param_3;
  cVar1 = *(char *)(param_2 + 0x10);
  iVar5 = (int)cVar1;
  iVar13 = iVar5 + -1;
  if (iVar5 < iVar2 || iVar2 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar2);
  }
  if (iVar2 != 1) {
    piVar9 = aiStack_a4;
    iVar7 = param_2;
    do {
      piVar9 = piVar9 + 1;
      iVar8 = iVar7 + 0xc;
      iVar7 = (*(int *)(iVar7 + 0x20) + 1) - *(int *)(iVar7 + 0x1c);
      if (iVar7 < 1) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar7;
      }
      iVar7 = iVar8;
    } while (iVar8 != iVar2 * 0xc + param_2 + -0xc);
  }
  if (iVar2 < iVar5) {
    iVar7 = iVar2 * 0xc + param_2;
    piVar9 = aiStack_a4 + iVar2;
    do {
      piVar11 = (int *)(iVar7 + 0x1c);
      piVar10 = (int *)(iVar7 + 0x20);
      iVar7 = iVar7 + 0xc;
      iVar2 = (*piVar10 + 1) - *piVar11;
      if (iVar2 < 1) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar2;
      }
      piVar9 = piVar9 + 1;
    } while (iVar7 != (short)cVar1 * 0xc + param_2);
  }
  puVar12 = (undefined4 *)*param_1;
  if (puVar12 == (undefined4 *)0x0) {
    if (0 < iVar13) {
      piVar9 = aiStack_a4;
      iVar2 = 1;
      puVar12 = param_1;
      while( true ) {
        piVar9 = piVar9 + 1;
        iVar7 = *piVar9;
        puVar12[6] = iVar2;
        puVar12[7] = 0;
        puVar12[8] = iVar7 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == puVar12 + 3) break;
        iVar2 = iVar2 * iVar7;
        puVar12 = puVar12 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar13;
    param_1[1] = 0;
    if (aiStack_a4[iVar5 + -1] * param_1[(iVar5 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = 0xffffffff;
      param_1[6] = 1;
      return;
    }
    puVar12 = (undefined4 *)FUN_000229a8(aiStack_a4[iVar5 + -1] * param_1[(iVar5 + -2) * 3 + 6],8);
    *param_1 = puVar12;
LAB_000470a0:
    if (iVar13 < 1) goto LAB_000470c2;
  }
  else {
    if (*(char *)(param_1 + 4) != iVar13) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)*(char *)(param_1 + 4),iVar13);
    }
    if (DAT_000c49cc == 0) goto LAB_000470a0;
    if (iVar13 < 1) goto LAB_000470c2;
    piVar9 = aiStack_a4;
    iVar2 = 0;
    puVar4 = param_1;
    do {
      piVar9 = piVar9 + 1;
      iVar5 = (puVar4[8] + 1) - puVar4[7];
      if (*piVar9 != iVar5) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of PRODUCT intrinsic in dimension %ld: is %ld, should be %ld"
                   ,iVar2 + 1,iVar5,*piVar9);
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 3;
    } while (iVar2 != iVar13);
  }
  iVar2 = 0;
  puVar4 = &uStack_e0;
  puVar6 = &uStack_68;
  do {
    uVar3 = param_1[6];
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 3;
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    puVar6 = puVar6 + 1;
    *puVar6 = uVar3;
  } while (iVar2 < iVar13);
LAB_000470c2:
  while( true ) {
    do {
      local_dc[0] = local_dc[0] + 1;
      *puVar12 = 0x3f800000;
      puVar12[1] = 0;
      puVar12 = puVar12 + local_64[0] * 2;
    } while (aiStack_a4[1] != local_dc[0]);
    if (iVar13 < 2) break;
    piVar9 = local_dc;
    piVar11 = local_64;
    iVar5 = 1;
    iVar2 = local_64[0] * aiStack_a4[1];
    piVar10 = aiStack_a4 + 2;
    while( true ) {
      piVar11 = piVar11 + 1;
      piVar9 = piVar9 + 1;
      iVar7 = *piVar11;
      iVar14 = *piVar10;
      iVar8 = *piVar9 + 1;
      *piVar9 = iVar8;
      puVar12 = puVar12 + (iVar7 - iVar2) * 2;
      if (iVar8 != iVar14) break;
      iVar5 = iVar5 + 1;
      *piVar9 = 0;
      iVar2 = iVar8 * iVar7;
      piVar10 = piVar10 + 1;
      if (iVar5 == iVar13) {
        return;
      }
    }
    local_dc[0] = 0;
  }
  return;
}
