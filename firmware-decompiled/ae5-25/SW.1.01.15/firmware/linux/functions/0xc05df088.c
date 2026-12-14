// 功能：ADB 函数启用回调：置函数标志字节 +1 为 1，若函数首字节为 0 且 Android 配置计数 +0x18 为 0，则调用 android_disable 触发移除配置与重新枚举。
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
