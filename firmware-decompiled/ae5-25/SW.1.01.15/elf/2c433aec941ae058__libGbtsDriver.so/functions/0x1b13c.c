// 功能：功能未能确认；可见对 strstr、memcpy 的调用。
// 名称：FUN_0001b13c
// 地址：0x1b13c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b13c(char *param_1,void *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  pcVar1 = strstr(param_1,"\"c_id\":\"");
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 8;
    for (pcVar3 = pcVar1; *pcVar3 != '\"' && *pcVar3 != ','; pcVar3 = pcVar3 + 1) {
    }
    memcpy(param_2,pcVar1,(int)pcVar3 - (int)pcVar1);
    return 1;
  }
  iVar2 = driver_get_log_level();
  if (iVar2 < 1) {
    return 0xfffffffe;
  }
  fprintf(stderr,"[GOC-E] no machine session%s","\n");
  return 0xfffffffe;
}
