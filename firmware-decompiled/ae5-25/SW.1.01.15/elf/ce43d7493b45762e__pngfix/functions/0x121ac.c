// 功能：功能未能确认；可见对 fputs、putc 的调用。
// 名称：FUN_000121ac
// 地址：0x121ac
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_000121ac(int param_1,int param_2)

{
  FILE *__stream;
  char *param4;
  char *param2;
  char *param5;
  uint uVar1;

  param5 = *(char **)(param_1 + 0x58);
  if (param5 == (char *)0x0) {
    param5 = "[no message]";
  }
  fputs(*(char **)(*(int *)(param_1 + 8) + 4),stderr);
  __stream = stderr;
  putc(0x3a,stderr);
  putc(0x20,__stream);
  FUN_00011bf0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x38),stderr);
  uVar1 = *(int *)(param_1 + 0x80) + 6;
  param2 = "";
  if (param_2 != 0) {
    param2 = "unexpected ";
  }
  if (uVar1 < 9) {
    param4 = (&PTR_s_Z_VERSION_ERROR_00017164)[uVar1];
  }
  else {
    param4 = "Z_*INVALID_RC*";
  }
  fprintf(stderr,": %szlib error: %d (%s) (%s)\n",param2,*(int *)(param_1 + 0x80),param4,param5);
  return;
}
