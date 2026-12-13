// 功能：功能未能确认；可见对 clock_gettime、driver_get_log_level 的调用。
// 名称：print_time
// 地址：0x25a78
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void print_time(char *param_1)

{
  int iVar1;
  timespec local_18;

  clock_gettime(1,&local_18);
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s %ld.%ld%s",param_1,local_18.tv_sec,local_18.tv_nsec,"\n");
  }
  return;
}
