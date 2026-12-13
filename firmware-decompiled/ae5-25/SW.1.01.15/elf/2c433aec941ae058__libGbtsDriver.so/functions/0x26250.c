// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：CsrStrNCpyZero
// 地址：0x26250
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char * CsrStrNCpyZero(char *param_1,char *param_2,int param_3)

{
  strncpy(param_1,param_2,param_3 - 1U);
  param_1[param_3 - 1U] = '\0';
  return param_1;
}
