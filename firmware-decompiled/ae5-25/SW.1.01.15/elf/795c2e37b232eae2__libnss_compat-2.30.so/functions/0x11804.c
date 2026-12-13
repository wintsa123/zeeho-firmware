// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00011804
// 地址：0x11804
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00011804(int param_1)

{
  size_t sVar1;
  int iVar2;

  iVar2 = 0;
  if (*(char **)(param_1 + 4) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 4));
    iVar2 = sVar1 + 1;
  }
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x10));
    iVar2 = iVar2 + 1 + sVar1;
  }
  if (*(char **)(param_1 + 0x14) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x14));
    iVar2 = iVar2 + 1 + sVar1;
  }
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x18));
    iVar2 = iVar2 + 1 + sVar1;
  }
  return iVar2;
}
