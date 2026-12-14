// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e3d4
// 地址：0x8e3d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e3d4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24);
  if (*(char *)(param_1 + 0x28) != '\0') {
    if (iVar1 == 2) {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    }
    else if (iVar1 == 4) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    }
  }
  *(undefined1 *)(param_1 + 0x111) = 1;
  FUN_000204c8(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state DISCONNECTED",
               *(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
               *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
               *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  *(undefined4 *)(param_1 + 0x10) = 2;
  *(undefined4 *)(param_1 + 0x24) = 1;
  (**(code **)(*(int *)(param_1 + 0x114) + 0x3c))
            (*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x20),*(undefined4 *)(param_1 + 0x118),0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x114) + 0x2c))
              (*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x20),*(undefined4 *)(param_1 + 0x118),0,
               *(uint *)(param_1 + 0xe0) & 1,*(undefined4 *)(param_1 + 0x11c));
  }
  return;
}
