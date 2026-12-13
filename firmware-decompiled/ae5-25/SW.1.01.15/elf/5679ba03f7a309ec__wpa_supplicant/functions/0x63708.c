// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x224 处的操作。
// 名称：FUN_00063708
// 地址：0x63708
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063708(int param_1)

{
  *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) | 0x80;
  *(int *)(param_1 + 0xd3c) = *(int *)(param_1 + 0xd3c) + 1;
  *(undefined4 *)(param_1 + 0x224) = 2;
  *(undefined4 *)(param_1 + 0x170) = 0x622fd;
  FUN_000d5814(param_1,0);
  return;
}
