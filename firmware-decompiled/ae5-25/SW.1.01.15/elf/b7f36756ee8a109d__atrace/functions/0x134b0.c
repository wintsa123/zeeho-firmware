// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001321c、creat64、std::__cxx11::string::_M_dispose、close、__errno_location，使用字符串 "error truncating %s: %s (%d) "，并访问全局量 DAT_00026208，根据条件分支处理。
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
