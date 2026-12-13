// 功能：功能未能确认；可见对 inet_ntoa、inet_ntop 的调用。
// 名称：FUN_00034404
// 地址：0x34404
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_00034404(int *param_1,char *param_2,socklen_t param_3)

{
  char *pcVar1;

  if (param_3 == 0) {
    param_2 = (char *)0x0;
  }
  else if (param_1 == (int *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (*param_1 == 2) {
      pcVar1 = inet_ntoa((in_addr)param_1[1]);
      FUN_000342de(param_2,pcVar1,param_3);
    }
    else {
      *param_2 = '\0';
    }
    if ((*param_1 == 10) &&
       (pcVar1 = inet_ntop(10,param_1 + 1,param_2,param_3), pcVar1 == (char *)0x0)) {
      *param_2 = '\0';
    }
  }
  return param_2;
}
