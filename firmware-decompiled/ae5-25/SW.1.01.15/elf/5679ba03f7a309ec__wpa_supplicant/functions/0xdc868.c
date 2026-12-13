// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1fc 处的操作。
// 名称：FUN_000dc868
// 地址：0xdc868
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dc868(int param_1)

{
  if (*(int *)(param_1 + 0x1fc) != 0) {
    *(undefined4 *)(param_1 + 0x1f6) = *(undefined4 *)(param_1 + 0x1f0);
    *(undefined2 *)(param_1 + 0x1fa) = *(undefined2 *)(param_1 + 500);
  }
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined2 *)(param_1 + 500) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x31c) + 0x44) = 0;
  return;
}
