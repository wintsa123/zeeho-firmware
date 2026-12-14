// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、strerror、fprintf、vfprintf、fputc，使用字符串 "error: %s:"。
// 名称：FUN_00012a14
// 地址：0x12a14
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012a14(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  int *piVar1;
  char *param2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  param0 = stderr;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  piVar1 = __errno_location();
  param2 = strerror(*piVar1);
  fprintf(param0,"error: %s: ",param2);
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
