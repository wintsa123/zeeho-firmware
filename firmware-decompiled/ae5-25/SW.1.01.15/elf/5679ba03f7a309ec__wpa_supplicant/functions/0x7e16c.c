// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd54 处的操作。
// 名称：FUN_0007e16c
// 地址：0x7e16c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e16c(int param_1)

{
  if (*(int *)(param_1 + 0xd54) != 0) {
    FUN_0008147c();
    *(undefined4 *)(param_1 + 0xd54) = 0;
  }
  return;
}
