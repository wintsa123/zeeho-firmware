// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0008e01c
// 地址：0x8e01c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e01c(int param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xe4) + 8) = param_2;
  FUN_0008e960();
  return;
}
