// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// 名称：gcoOS_StrCatSafe
// 地址：0x3621c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_StrCatSafe(char *param_1,uint param_2,char *param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  if (sVar1 + 1 < param_2) {
    strncpy(param_1 + sVar1,param_3,(param_2 - 1) - sVar1);
    param_1[param_2 - 1] = '\0';
    return 0;
  }
  return 0;
}
