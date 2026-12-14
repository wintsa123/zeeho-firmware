// 功能：实现 _gfortran_sproduct_c8：处理相关业务逻辑；调用 _gfortran_product_c8、_gfortran_runtime_error、FUN_000229a8，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 LAB_00047974，根据条件分支处理。
// 名称：_gfortran_sproduct_c8
// 地址：0x478bc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sproduct_c8(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  undefined4 uStack_68;
  int local_64 [16];

  puVar5 = &uStack_e0;
  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    _gfortran_product_c8(param_1);
    return;
  }
  iVar8 = *param_3;
  cVar1 = *(char *)(param_2 + 0x10);
  iVar6 = (int)cVar1;
  iVar13 = iVar6 + -1;
  if (iVar6 < iVar8 || iVar8 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
               iVar8);
  }
  if (iVar8 != 1) {
    piVar2 = aiStack_a4;
    iVar7 = param_2;
    do {
      piVar2 = piVar2 + 1;
      iVar9 = iVar7 + 0xc;
      iVar7 = (*(int *)(iVar7 + 0x20) + 1) - *(int *)(iVar7 + 0x1c);
      if (iVar7 < 1) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = iVar7;
      }
      iVar7 = iVar9;
    } while (iVar9 != iVar8 * 0xc + param_2 + -0xc);
  }
  if (iVar8 < iVar6) {
    iVar7 = iVar8 * 0xc + param_2;
    piVar2 = aiStack_a4 + iVar8;
    do {
      piVar12 = (int *)(iVar7 + 0x1c);
      piVar10 = (int *)(iVar7 + 0x20);
      iVar7 = iVar7 + 0xc;
      iVar8 = (*piVar10 + 1) - *piVar12;
      if (iVar8 < 1) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = iVar8;
      }
      piVar2 = piVar2 + 1;
    } while (iVar7 != (short)cVar1 * 0xc + param_2);
  }
  puVar11 = (undefined8 *)*param_1;
  if (puVar11 == (undefined8 *)0x0) {
    if (0 < iVar13) {
      piVar2 = aiStack_a4;
      iVar8 = 1;
      puVar4 = param_1;
      while( true ) {
        piVar2 = piVar2 + 1;
        iVar7 = *piVar2;
        puVar4[6] = iVar8;
        puVar4[7] = 0;
        puVar4[8] = iVar7 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == puVar4 + 3) break;
        iVar8 = iVar8 * iVar7;
        puVar4 = puVar4 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar13;
    param_1[1] = 0;
    if (aiStack_a4[iVar6 + -1] * param_1[(iVar6 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = 0xffffffff;
      param_1[6] = 1;
      return;
    }
    puVar11 = (undefined8 *)
              FUN_000229a8(aiStack_a4[iVar6 + -1] * param_1[(iVar6 + -2) * 3 + 6],0x10);
    *param_1 = puVar11;
LAB_00047974:
    if (iVar13 < 1) goto LAB_00047996;
  }
  else {
    if (*(char *)(param_1 + 4) != iVar13) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PRODUCT intrinsic: is %ld, should be %ld",
                 (int)*(char *)(param_1 + 4),iVar13);
    }
    if (DAT_000c49cc == 0) goto LAB_00047974;
    if (iVar13 < 1) goto LAB_00047996;
    piVar2 = aiStack_a4;
    iVar6 = 0;
    puVar4 = param_1;
    do {
      piVar2 = piVar2 + 1;
      iVar8 = (puVar4[8] + 1) - puVar4[7];
      if (*piVar2 != iVar8) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of PRODUCT intrinsic in dimension %ld: is %ld, should be %ld"
                   ,iVar6 + 1,iVar8,*piVar2);
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 3;
    } while (iVar6 != iVar13);
  }
  iVar6 = 0;
  puVar4 = &uStack_68;
  do {
    uVar3 = param_1[6];
    iVar6 = iVar6 + 1;
    param_1 = param_1 + 3;
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar3;
  } while (iVar6 < iVar13);
LAB_00047996:
  while( true ) {
    do {
      local_dc[0] = local_dc[0] + 1;
      *puVar11 = 0x3ff0000000000000;
      puVar11[1] = 0;
      puVar11 = puVar11 + local_64[0] * 2;
    } while (aiStack_a4[1] != local_dc[0]);
    if (iVar13 < 2) break;
    piVar2 = local_dc;
    piVar12 = local_64;
    iVar8 = 1;
    iVar6 = local_64[0] * aiStack_a4[1];
    piVar10 = aiStack_a4 + 2;
    while( true ) {
      piVar12 = piVar12 + 1;
      piVar2 = piVar2 + 1;
      iVar7 = *piVar12;
      iVar14 = *piVar10;
      iVar9 = *piVar2 + 1;
      *piVar2 = iVar9;
      puVar11 = puVar11 + (iVar7 - iVar6) * 2;
      if (iVar9 != iVar14) break;
      iVar8 = iVar8 + 1;
      *piVar2 = 0;
      iVar6 = iVar9 * iVar7;
      piVar10 = piVar10 + 1;
      if (iVar8 == iVar13) {
        return;
      }
    }
    local_dc[0] = 0;
  }
  return;
}
