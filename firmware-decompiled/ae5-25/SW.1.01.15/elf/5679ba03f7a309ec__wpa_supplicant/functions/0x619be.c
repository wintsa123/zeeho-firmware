// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_000619be
// 地址：0x619be
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000619be(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 1;
  FUN_000610fe();
  return;
}
