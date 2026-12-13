// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// 名称：FUN_0001e15c
// 地址：0x1e15c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001e15c(char *param_1)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = open(param_1,0);
    if (iVar2 != -1) {
      return iVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
