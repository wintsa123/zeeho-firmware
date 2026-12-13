// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：FUN_42031644
// 地址：0x42031644
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_42031644(char *param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = FUN_42030330();
  if (iVar2 == 0) {
    pcVar1 = getenv(param_1);
    return pcVar1;
  }
  return (char *)0x0;
}
