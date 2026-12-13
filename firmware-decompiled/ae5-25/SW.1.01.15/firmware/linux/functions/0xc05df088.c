// 功能：功能未能确认；可见对 android_disable 的调用。
// 名称：adb_android_function_enable
// 地址：0xc05df088
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adb_android_function_enable(int param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = _DAT_c084a83c;
  pcVar2 = *(char **)(param_1 + 4);
  pcVar2[1] = '\x01';
  if ((*pcVar2 == '\0') && (*(int *)(iVar1 + 0x18) == 0)) {
    android_disable();
    return;
  }
  return;
}
