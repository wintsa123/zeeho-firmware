// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// 名称：_gfortran_gerror
// 地址：0xa423c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_gerror(char *param_1,uint param_2)

{
  int *piVar1;
  char *__s;
  size_t __n;

  piVar1 = __errno_location();
  __s = (char *)FUN_00023940(*piVar1,param_1,param_2);
  __n = strlen(__s);
  if (param_1 != __s) {
    if (param_2 <= __n) {
      __n = param_2;
    }
    memcpy(param_1,__s,__n);
  }
  if (__n < param_2) {
    memset(param_1 + __n,0x20,param_2 - __n);
    return;
  }
  return;
}
