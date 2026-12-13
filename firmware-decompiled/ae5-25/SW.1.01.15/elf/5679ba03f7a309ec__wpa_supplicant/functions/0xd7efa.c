// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x164 处的操作。
// 名称：FUN_000d7efa
// 地址：0xd7efa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d7efa(int param_1)

{
  *(undefined4 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_000d58fc();
  return;
}
