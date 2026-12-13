// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_000616d2
// 地址：0x616d2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000616d2(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  FUN_000610fe();
  return;
}
