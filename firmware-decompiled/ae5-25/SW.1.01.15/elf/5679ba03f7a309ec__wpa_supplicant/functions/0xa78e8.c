// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x29c 处的操作。
// 名称：FUN_000a78e8
// 地址：0xa78e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a78e8(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x29c) = 0;
  }
  return;
}
