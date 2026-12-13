// 功能：检查 wifi_delay。
// 名称：check_wifi_delay
// 地址：0x2366c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void check_wifi_delay(void)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  pthread_t pStack_c;

  iVar1 = pthread_create(&pStack_c,(pthread_attr_t *)0x0,check_wifi,(void *)0x0);
  if ((iVar1 != 0) && (iVar1 = driver_get_log_level(), param0 = stderr, 0 < iVar1)) {
    piVar2 = __errno_location();
    param2 = strerror(*piVar2);
    fprintf(param0,"[GOC-E] create WIFI thread error:%s\n%s",param2,"");
  }
  return;
}
