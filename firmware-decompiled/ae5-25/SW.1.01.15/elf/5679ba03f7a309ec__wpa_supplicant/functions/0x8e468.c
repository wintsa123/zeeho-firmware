// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e468
// 地址：0x8e468
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e468(int param_1)

{
  if (*(int *)(param_1 + 0x24) == 4) {
    if (*(char *)(param_1 + 0x21) != '\0') {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    }
    if (*(char *)(param_1 + 0x29) != '\0') {
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    }
  }
  *(undefined1 *)(param_1 + 0x111) = 1;
  FUN_000204c8(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state RESTART",
               *(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
               *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
               *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  *(undefined4 *)(param_1 + 0x24) = 9;
  *(undefined1 *)(*(int *)(param_1 + 0xe4) + 0x10) = 1;
  return;
}
