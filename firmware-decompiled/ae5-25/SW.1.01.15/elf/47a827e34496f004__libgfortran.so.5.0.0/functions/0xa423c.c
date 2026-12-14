// 功能：实现 _gfortran_gerror：处理相关业务逻辑；调用 __errno_location、FUN_00023940、strlen、memcpy、memset，根据条件分支处理，读写参数对象字段。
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
