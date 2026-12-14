// 功能：实现 _gfortran_sminval1_s1：处理相关业务逻辑；调用 _gfortran_minval1_s1、_gfortran_runtime_error、FUN_000229a8、memset，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 LAB_0007ec22，根据条件分支处理。
// 名称：_gfortran_sminval1_s1
// 地址：0x7eb5c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminval1_s1
               (int *param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,size_t param_6
               )

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *__s;
  int iVar10;
  int iVar11;
  undefined4 uStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  if ((param_5 == (int *)0x0) || (*param_5 != 0)) {
    _gfortran_minval1_s1(param_1);
    return;
  }
  iVar5 = *param_4;
  cVar1 = *(char *)(param_3 + 0x10);
  iVar7 = (int)cVar1;
  iVar10 = iVar7 + -1;
  if (iVar7 < iVar5 || iVar5 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar5,iVar7);
  }
  if (iVar5 != 1) {
    piVar2 = aiStack_a4;
    iVar6 = param_3;
    do {
      piVar2 = piVar2 + 1;
      iVar9 = iVar6 + 0xc;
      iVar6 = (*(int *)(iVar6 + 0x20) + 1) - *(int *)(iVar6 + 0x1c);
      if (iVar6 < 1) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = iVar6;
      }
      iVar6 = iVar9;
    } while (iVar9 != iVar5 * 0xc + param_3 + -0xc);
  }
  if (iVar5 < iVar7) {
    piVar2 = aiStack_a4 + iVar5;
    iVar5 = iVar5 * 0xc + param_3;
    do {
      iVar6 = iVar5 + 0xc;
      iVar5 = (*(int *)(iVar5 + 0x20) + 1) - *(int *)(iVar5 + 0x1c);
      if (iVar5 < 1) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = iVar5;
      }
      piVar2 = piVar2 + 1;
      iVar5 = iVar6;
    } while (iVar6 != (short)cVar1 * 0xc + param_3);
  }
  __s = (void *)*param_1;
  if (__s == (void *)0x0) {
    if (0 < iVar10) {
      piVar2 = aiStack_a4;
      iVar5 = 1;
      piVar4 = param_1;
      while( true ) {
        piVar2 = piVar2 + 1;
        iVar6 = *piVar2;
        piVar4[6] = iVar5;
        piVar4[7] = 0;
        piVar4[8] = iVar6 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar4 + 3) break;
        iVar5 = iVar5 * iVar6;
        piVar4 = piVar4 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar10;
    param_1[1] = 0;
    iVar5 = param_6 * aiStack_a4[iVar7 + -1] * param_1[(iVar7 + -2) * 3 + 6];
    if (iVar5 == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    __s = (void *)FUN_000229a8(iVar5,1);
    *param_1 = (int)__s;
LAB_0007ec22:
    if (iVar10 < 1) goto LAB_0007ec46;
  }
  else {
    if ((char)param_1[4] != iVar10) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar10);
    }
    if (DAT_000c49cc == 0) goto LAB_0007ec22;
    if (iVar10 < 1) goto LAB_0007ec46;
    piVar2 = aiStack_a4;
    iVar5 = 0;
    piVar4 = param_1;
    do {
      piVar2 = piVar2 + 1;
      iVar7 = (piVar4[8] + 1) - piVar4[7];
      if (*piVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of MINVAL intrinsic in dimension %ld: is %ld, should be %ld"
                   ,iVar5 + 1,iVar7,*piVar2);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 3;
    } while (iVar10 != iVar5);
  }
  iVar5 = 0;
  puVar3 = &uStack_e0;
  piVar2 = &iStack_68;
  do {
    iVar7 = param_1[6];
    iVar5 = iVar5 + 1;
    param_1 = param_1 + 3;
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = param_6 * iVar7;
  } while (iVar5 < iVar10);
LAB_0007ec46:
  iVar5 = local_dc[0];
  while( true ) {
    do {
      iVar5 = iVar5 + 1;
      memset(__s,0xff,param_6);
      __s = (void *)((int)__s + local_64[0]);
    } while (iVar5 != aiStack_a4[1]);
    if (iVar10 < 2) break;
    piVar2 = local_dc;
    piVar4 = local_64;
    iVar7 = 1;
    iVar5 = local_64[0] * aiStack_a4[1];
    piVar8 = aiStack_a4 + 2;
    while( true ) {
      piVar4 = piVar4 + 1;
      piVar2 = piVar2 + 1;
      iVar11 = *piVar8;
      iVar6 = *piVar2 + 1;
      iVar9 = *piVar4;
      *piVar2 = iVar6;
      __s = (void *)((int)__s + (iVar9 - iVar5));
      if (iVar6 != iVar11) break;
      iVar7 = iVar7 + 1;
      *piVar2 = 0;
      iVar5 = iVar6 * iVar9;
      piVar8 = piVar8 + 1;
      if (iVar7 == iVar10) {
        return;
      }
    }
    iVar5 = 0;
  }
  return;
}
