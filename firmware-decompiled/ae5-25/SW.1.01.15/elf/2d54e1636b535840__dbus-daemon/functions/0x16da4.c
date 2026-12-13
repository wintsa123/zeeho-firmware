// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00016da4
// 地址：0x16da4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00016da4(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = strcmp(param_2,*(char **)(iVar2 + 8));
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == param_1) {
      return 0;
    }
  }
  return 1;
}
