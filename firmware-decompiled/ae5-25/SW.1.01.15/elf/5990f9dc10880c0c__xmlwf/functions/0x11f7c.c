// 功能：内部函数：作为内部辅助例程执行数据处理；调用 putc、fputs、qsort、FUN_00011dd4，操作全局量 LAB_00011fae、LAB_00012120_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011f7c
// 地址：0x11f7c
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00011f7c(FILE *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;

  putc(0x3c,param_1);
  fputs(param_2,param_1);
  if (*param_3 != 0) {
    piVar1 = param_3;
    do {
      piVar1 = piVar1 + 1;
    } while (*piVar1 != 0);
    if ((int)piVar1 - (int)param_3 < 0x10) goto LAB_00011fae;
    qsort(param_3,(int)piVar1 - (int)param_3 >> 3,8,(__compar_fn_t)&LAB_00012120_1);
    iVar2 = *param_3;
    while (iVar2 != 0) {
LAB_00011fae:
      putc(0x20,param_1);
      fputs((char *)*param_3,param_1);
      FUN_00011dd4(param_1,param_3[1]);
      iVar2 = param_3[2];
      param_3 = param_3 + 2;
    }
  }
  putc(0x3e,param_1);
  return;
}
