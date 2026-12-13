// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5d0 处的操作。
// 名称：FUN_000829a6
// 地址：0x829a6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000829a6(int param_1)

{
  if (*(int *)(param_1 + 0x5d0) != 0) {
    FUN_0008147c();
    *(undefined4 *)(param_1 + 0x5d0) = 0;
  }
  return;
}
