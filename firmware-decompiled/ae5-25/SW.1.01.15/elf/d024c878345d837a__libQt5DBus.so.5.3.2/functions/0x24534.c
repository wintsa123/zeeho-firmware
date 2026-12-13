// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00024534
// 地址：0x24534
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00024534(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  if ((param_1 != (char *)0x0) && (iVar2 = 0, *param_1 != '\0')) {
    iVar2 = 0;
    piVar3 = &DAT_00042168;
    do {
      iVar2 = iVar2 + 1;
      iVar1 = strcmp(param_1,"other" + *piVar3);
      if (iVar1 == 0) {
        return iVar2;
      }
      piVar3 = piVar3 + 1;
    } while (iVar2 != 0x1b);
    iVar2 = 1;
  }
  return iVar2;
}
