// 功能：功能未能确认；可见对 clock_gettime、gettimeofday 的调用。
// 名称：FUN_00049440
// 地址：0x49440
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

__time_t * FUN_00049440(__time_t *param_1)

{
  int iVar1;
  timeval local_18;
  timespec local_10;

  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 == 0) {
    *param_1 = local_10.tv_sec;
    param_1[1] = local_10.tv_nsec / 1000;
    return param_1;
  }
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  *param_1 = local_18.tv_sec;
  param_1[1] = local_18.tv_usec;
  return param_1;
}
