// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x5a4 处的操作。
// 名称：FUN_0009e954
// 地址：0x9e954
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009e954(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00020f40(*(undefined4 *)(param_1 + 0x5a4));
  *(undefined4 *)(param_1 + 0x5a4) = param_2;
  FUN_00020f40(*(undefined4 *)(param_1 + 0x5a8));
  *(undefined4 *)(param_1 + 0x5a8) = param_3;
  if (*(int *)(param_1 + 0x5a0) != 0) {
    FUN_00093188(param_1);
  }
  FUN_000910f8(param_1);
  return;
}
