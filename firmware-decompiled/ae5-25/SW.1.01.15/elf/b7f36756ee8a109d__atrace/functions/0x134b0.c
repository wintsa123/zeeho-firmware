// 功能：功能未能确认；可见对 creat64、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_000134b0
// 地址：0x134b0
// 组件：atrace
// 反编译器：Ghidra 12.2

bool FUN_000134b0(undefined4 param_1)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *param3;
  char *local_30 [7];

  FUN_0001321c(local_30,&DAT_00026208,param_1);
  __fd = creat64(local_30[0],0);
  std::__cxx11::string::_M_dispose();
  param0 = stderr;
  if (__fd != -1) {
    close(__fd);
  }
  else {
    FUN_0001321c(local_30,&DAT_00026208,param_1);
    piVar1 = __errno_location();
    param3 = strerror(*piVar1);
    fprintf(param0,"error truncating %s: %s (%d)\n",local_30[0],param3,*piVar1);
    std::__cxx11::string::_M_dispose();
  }
  return __fd != -1;
}
