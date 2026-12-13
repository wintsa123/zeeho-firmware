// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00020f5e
// 地址：0x20f5e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020f5e(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  memset(*(void **)(param_1 + 8),0,*(size_t *)(param_1 + 4));
  FUN_00020f40(param_1);
  return;
}
