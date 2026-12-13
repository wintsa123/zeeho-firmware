// 功能：功能未能确认；可见对 close、__errno_location 的调用。
// 名称：FUN_414fbd2a
// 地址：0x414fbd2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414fbd2a(int param_1)

{
  int iVar1;
  int *piVar2;

  do {
    iVar1 = close(param_1);
    if (iVar1 != -1) {
      return iVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return -1;
}
