// 功能：功能未能确认；可见对 __errno_location、__xpg_strerror_r 的调用。
// 名称：FUN_00046d4c
// 地址：0x46d4c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_00046d4c(undefined4 param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  if (param_3 == 0) {
    return (char *)0x0;
  }
  param_3 = param_3 + -1;
  piVar1 = __errno_location();
  iVar4 = *piVar1;
  *param_2 = '\0';
  iVar2 = __xpg_strerror_r(param_1,param_2,param_3);
  if ((iVar2 != 0) && (*param_2 == '\0')) {
    curl_msnprintf(param_2,param_3,"Unknown error %d",param_1);
  }
  param_2[param_3] = '\0';
  pcVar3 = strrchr(param_2,10);
  if ((pcVar3 != (char *)0x0) && (1 < (int)pcVar3 - (int)param_2)) {
    *pcVar3 = '\0';
  }
  pcVar3 = strrchr(param_2,0xd);
  if ((pcVar3 != (char *)0x0) && (0 < (int)pcVar3 - (int)param_2)) {
    *pcVar3 = '\0';
  }
  if (*piVar1 != iVar4) {
    *piVar1 = iVar4;
  }
  return param_2;
}
