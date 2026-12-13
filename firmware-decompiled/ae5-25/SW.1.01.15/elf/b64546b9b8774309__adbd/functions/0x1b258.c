// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// 名称：FUN_0001b258
// 地址：0x1b258
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001b258(undefined4 param_1)

{
  int *piVar1;
  char *pcVar2;

  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  FUN_0001b190(param_1,pcVar2);
  return;
}
