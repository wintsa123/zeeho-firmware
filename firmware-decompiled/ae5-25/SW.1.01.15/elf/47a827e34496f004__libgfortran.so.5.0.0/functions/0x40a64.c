// 功能：实现 _gfortran_sminval_i1：处理相关业务逻辑；调用 _gfortran_minval_i1、_gfortran_runtime_error、FUN_000229a8，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 LAB_00040b1c，根据条件分支处理。
// 名称：_gfortran_sminval_i1
// 地址：0x40a64
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminval_i1(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *unaff_r4;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  char in_NG;
  char in_OV;
  undefined1 auStack_a4 [128];

  if (in_NG == in_OV) {
    register0x00000054 = (BADSPACEBASE *)(auStack_a4 + 0x80);
    param_1 = unaff_r4;
  }
  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    _gfortran_minval_i1(param_1);
    return;
  }
  iVar2 = *param_3;
  cVar1 = *(char *)(param_2 + 0x10);
  iVar7 = (int)cVar1;
  iVar15 = iVar7 + -1;
  if (iVar7 < iVar2 || iVar2 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar2);
  }
  if (iVar2 != 1) {
    iVar9 = param_2;
    piVar6 = (int *)((int)register0x00000054 + -0x7c);
    do {
      iVar11 = iVar9 + 0xc;
      iVar9 = (*(int *)(iVar9 + 0x20) + 1) - *(int *)(iVar9 + 0x1c);
      if (iVar9 < 1) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar9;
      }
      iVar9 = iVar11;
      piVar6 = piVar6 + 1;
    } while (iVar11 != iVar2 * 0xc + param_2 + -0xc);
  }
  if (iVar2 < iVar7) {
    iVar9 = iVar2 * 0xc + param_2;
    piVar6 = (int *)((int)register0x00000054 + iVar2 * 4 + -0x80);
    do {
      piVar12 = (int *)(iVar9 + 0x1c);
      piVar13 = (int *)(iVar9 + 0x20);
      iVar9 = iVar9 + 0xc;
      iVar2 = (*piVar13 + 1) - *piVar12;
      if (iVar2 < 1) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar2;
      }
      piVar6 = piVar6 + 1;
    } while (iVar9 != (short)cVar1 * 0xc + param_2);
  }
  puVar14 = (undefined1 *)*param_1;
  if (puVar14 == (undefined1 *)0x0) {
    if (0 < iVar15) {
      piVar6 = (int *)((int)register0x00000054 + -0x80);
      iVar2 = 1;
      puVar5 = param_1;
      while( true ) {
        piVar6 = piVar6 + 1;
        iVar9 = *piVar6;
        puVar5[6] = iVar2;
        puVar5[7] = 0;
        puVar5[8] = iVar9 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == puVar5 + 3) break;
        iVar2 = iVar2 * iVar9;
        puVar5 = puVar5 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    if (*(int *)((int)register0x00000054 + (iVar7 + -2) * 4 + -0x7c) * param_1[(iVar7 + -2) * 3 + 6]
        == 0) {
      param_1[7] = 0;
      param_1[8] = 0xffffffff;
      param_1[6] = 1;
      return;
    }
    puVar14 = (undefined1 *)
              FUN_000229a8(*(int *)((int)register0x00000054 + (iVar7 + -2) * 4 + -0x7c) *
                           param_1[(iVar7 + -2) * 3 + 6],1);
    *param_1 = puVar14;
LAB_00040b1c:
    if (iVar15 < 1) goto LAB_00040b3e;
  }
  else {
    if (*(char *)(param_1 + 4) != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINVAL intrinsic: is %ld, should be %ld",
                 (int)*(char *)(param_1 + 4),iVar15);
    }
    if (DAT_000c49cc == 0) goto LAB_00040b1c;
    if (iVar15 < 1) goto LAB_00040b3e;
    piVar6 = (int *)((int)register0x00000054 + -0x80);
    iVar2 = 0;
    puVar5 = param_1;
    do {
      piVar6 = piVar6 + 1;
      iVar7 = (puVar5[8] + 1) - puVar5[7];
      if (*piVar6 != iVar7) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of MINVAL intrinsic in dimension %ld: is %ld, should be %ld"
                   ,iVar2 + 1,iVar7,*piVar6);
      }
      iVar2 = iVar2 + 1;
      puVar5 = puVar5 + 3;
    } while (iVar15 != iVar2);
  }
  iVar2 = 0;
  puVar5 = (undefined4 *)((int)register0x00000054 + -0xbc);
  puVar8 = (undefined4 *)((int)register0x00000054 + -0x44);
  do {
    uVar3 = param_1[6];
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 3;
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    puVar8 = puVar8 + 1;
    *puVar8 = uVar3;
  } while (iVar2 < iVar15);
LAB_00040b3e:
  iVar9 = *(int *)((int)register0x00000054 + -0x40);
  iVar7 = *(int *)((int)register0x00000054 + -0x7c);
  iVar2 = *(int *)((int)register0x00000054 + -0xb8);
  *(int *)((int)register0x00000054 + -0xc0) = iVar9 * iVar7;
  while( true ) {
    do {
      iVar2 = iVar2 + 1;
      *puVar14 = 0x7f;
      puVar14 = puVar14 + iVar9;
    } while (iVar7 != iVar2);
    if (iVar15 < 2) break;
    iVar2 = *(int *)((int)register0x00000054 + -0xc0);
    iVar11 = 1;
    piVar6 = (int *)((int)register0x00000054 + -0xb4);
    piVar12 = (int *)((int)register0x00000054 + -0x78);
    piVar13 = (int *)((int)register0x00000054 + -0x3c);
    while( true ) {
      iVar16 = *piVar12;
      iVar10 = *piVar6 + 1;
      iVar4 = *piVar13;
      *piVar6 = iVar10;
      puVar14 = puVar14 + (iVar4 - iVar2);
      if (iVar10 != iVar16) break;
      iVar11 = iVar11 + 1;
      *piVar6 = 0;
      iVar2 = iVar10 * iVar4;
      piVar6 = piVar6 + 1;
      piVar12 = piVar12 + 1;
      piVar13 = piVar13 + 1;
      if (iVar11 == iVar15) {
        return;
      }
    }
    iVar2 = 0;
  }
  return;
}
