// 功能：功能未能确认；可见对 execve、__errno_location 的调用。
// 名称：FUN_4157847e
// 地址：0x4157847e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4157847e(char *param_1,char **param_2,char **param_3)

{
  int iVar1;
  int *piVar2;

  do {
    iVar1 = execve(param_1,param_2,param_3);
    if (iVar1 != -1) {
      return iVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return -1;
}
