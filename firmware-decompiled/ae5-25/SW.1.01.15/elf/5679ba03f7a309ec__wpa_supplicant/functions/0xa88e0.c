// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000a88e0
// 地址：0xa88e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a88e0(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  return;
}
