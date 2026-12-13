// 功能：功能未能确认。
// 名称：FUN_ram_02d8cc9e
// 地址：0x2d8cc9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8cc9e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0x2d422) == '\0') {
    if (*(char *)(iVar1 + 0x2d35b) != '\x03') {
      return 1;
    }
    if (*(char *)(iVar1 + 0x2d43b) != '\0') {
      return 3;
    }
  }
  else {
    if (*(char *)(iVar1 + 0x2d43b) == '\0') {
      return 1;
    }
    if (*(char *)(iVar1 + 0x2d2ce) != '\0') {
      return 3;
    }
  }
  return 2;
}
