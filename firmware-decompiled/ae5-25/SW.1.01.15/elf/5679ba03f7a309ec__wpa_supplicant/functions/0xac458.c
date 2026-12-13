// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_000ac458
// 地址：0xac458
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ac458(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
