// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x111 处的操作。
// 名称：FUN_00038f16
// 地址：0x38f16
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00038f16(int param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_1 + 0x9c) != 1)) {
    *(undefined1 *)(param_1 + 0x111) = 1;
    FUN_000337a0(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x CTRL_DIR entering state IN_OR_BOTH",
                 *(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
                 *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
                 *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  }
  *(undefined4 *)(param_1 + 0x9c) = 1;
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa0);
  return;
}
