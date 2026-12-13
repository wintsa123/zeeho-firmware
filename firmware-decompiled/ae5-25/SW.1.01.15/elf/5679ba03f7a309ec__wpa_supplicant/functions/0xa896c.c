// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000a896c
// 地址：0xa896c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a896c(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 1;
  }
  return;
}
