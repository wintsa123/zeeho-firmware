// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x268 处的操作。
// 名称：FUN_000d7ee0
// 地址：0xd7ee0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d7ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0x268) = 0;
  if (*(int *)(param_1 + 0x1cc) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_000d58fc();
  return;
}
