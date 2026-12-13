// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_000c5ebc
// 地址：0xc5ebc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5ebc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
  }
  FUN_000204c8(2,
               "GAS: Response @%p timeout for %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u freq=%d frag_id=%u sent=%lu/%lu) - drop pending data"
               ,param_1,*(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
               *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
               *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
               *(undefined1 *)(param_1 + 0x1e),*(undefined4 *)(param_1 + 0x14),
               *(undefined1 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),uVar1);
  (**(code **)(*(int *)(param_1 + 0x20) + 0x18))
            (*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c),*(undefined4 *)(param_1 + 0x10),0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_000c5e3c(param_1);
  FUN_000c5e88();
  return;
}
