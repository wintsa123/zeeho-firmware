// 功能：功能未能确认；可见对 strerror 的调用。
// 名称：FUN_00011920
// 地址：0x11920
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011920(int param_1,undefined4 param_2,char *param_3)

{
  FILE *param0;
  char *param5;
  int __errnum;
  char *param3;
  char *param2;

  param0 = stderr;
  switch(param_2) {
  case 2:
    param3 = "libpng error:";
    break;
  case 3:
    param3 = "zlib error:";
    break;
  case 4:
    param3 = "invalid";
    break;
  case 5:
    __errnum = *(int *)(param_1 + 0x10);
    param3 = "read failure:";
    goto LAB_0001197a;
  case 6:
    __errnum = *(int *)(param_1 + 0x14);
    param3 = "write error";
    goto LAB_0001197a;
  case 7:
    __errnum = *(int *)(param_1 + 0x10);
    if (__errnum != 0) {
      param3 = "unexpected error:";
      goto LAB_0001197e;
    }
    __errnum = *(int *)(param_1 + 0x14);
    param3 = "unexpected error:";
LAB_0001197a:
    if (__errnum != 0) {
LAB_0001197e:
      param2 = *(char **)(param_1 + 4);
      param5 = strerror(__errnum);
      fprintf(param0,"%s: %s %s [%s]\n",param2,param3,param_3,param5);
      return;
    }
    break;
  default:
    param3 = "libpng warning:";
  }
  fprintf(stderr,"%s: %s %s\n",*(char **)(param_1 + 4),param3,param_3);
  return;
}
