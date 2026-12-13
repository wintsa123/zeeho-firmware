// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// 名称：FUN_0001a7ac
// 地址：0x1a7ac
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001a7ac(char *param_1)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = open(param_1,2);
    if (iVar2 != -1) {
      return iVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
