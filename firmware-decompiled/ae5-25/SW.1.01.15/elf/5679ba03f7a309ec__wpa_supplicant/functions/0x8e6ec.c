// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008e60a，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e6ec
// 地址：0x8e6ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e6ec(int param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_1 + 0x24) != 8)) {
    *(undefined1 *)(param_1 + 0x111) = 1;
    FUN_000204c8(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state FORCE_UNAUTH"
                 ,*(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
                 *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
                 *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  }
  *(undefined4 *)(param_1 + 0x24) = 8;
  *(undefined4 *)(param_1 + 0x10) = 2;
  (**(code **)(*(int *)(param_1 + 0x114) + 0x3c))
            (*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x20),*(undefined4 *)(param_1 + 0x118),0);
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined1 *)(param_1 + 0x29) = 0;
  FUN_0008e60a(param_1);
  return;
}
