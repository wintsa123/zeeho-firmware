// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_00069d5c
// 地址：0x69d5c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00069d5c(int param_1)

{
  if (param_1 != 0) {
    FUN_00068644(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
