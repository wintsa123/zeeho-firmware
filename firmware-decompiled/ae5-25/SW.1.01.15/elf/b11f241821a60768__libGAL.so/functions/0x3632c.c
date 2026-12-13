// 功能：功能未能确认；可见对 strtol 的调用。
// 名称：gcoOS_StrToInt
// 地址：0x3632c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_StrToInt(char *param_1,long *param_2)

{
  long lVar1;

  lVar1 = strtol(param_1,(char **)0x0,10);
  *param_2 = lVar1;
  return 0;
}
