// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mblen 的调用。
// 名称：FUN_0001a4b8
// 地址：0x1a4b8
// 组件：unzip
// 反编译器：Ghidra 12.2

char * FUN_0001a4b8(char *param_1,int param_2)

{
  size_t __n;
  int iVar1;
  char *__s;

  if (*param_1 == '\0' || param_2 == 0) {
    return param_1;
  }
  do {
    __s = param_1;
    __n = __ctype_get_mb_cur_max();
    iVar1 = mblen(__s,__n);
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    param_2 = param_2 - iVar1;
    param_1 = __s + iVar1;
  } while (__s[iVar1] != '\0' && param_2 != 0);
  return __s;
}
