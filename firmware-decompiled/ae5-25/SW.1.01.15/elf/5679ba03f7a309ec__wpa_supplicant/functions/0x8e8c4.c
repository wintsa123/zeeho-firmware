// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x111 处的操作。
// 名称：FUN_0008e8c4
// 地址：0x8e8c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e8c4(int param_1)

{
  *(undefined1 *)(param_1 + 0x111) = 1;
  FUN_000204c8(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE_AUTH entering state REQUEST",
               *(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
               *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
               *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_0008e758(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0xe4) + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  return;
}
