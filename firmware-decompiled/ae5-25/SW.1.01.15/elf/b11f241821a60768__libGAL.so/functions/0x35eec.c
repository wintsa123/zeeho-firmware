// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：gcoOS_GetEnv
// 地址：0x35eec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetEnv(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  char *pcVar1;

  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  pcVar1 = getenv(param_2);
  *param_3 = pcVar1;
  return 0;
}
