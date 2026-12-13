// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x490 处的操作。
// 名称：FUN_00055594
// 地址：0x55594
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00055594(int param_1)

{
  *(undefined4 *)(param_1 + 0x490) = 0;
  FUN_0005550c();
  return;
}
