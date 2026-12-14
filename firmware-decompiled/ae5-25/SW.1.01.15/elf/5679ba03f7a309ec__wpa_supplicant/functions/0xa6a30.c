// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GR…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a6a30
// 地址：0xa6a30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a6a30(int param_1)

{
  *(byte *)(param_1 + 0x274) = *(byte *)(param_1 + 0x274) | 1;
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state IDLE",
               *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
               *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xb),
               *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(byte *)(param_1 + 0x274) = *(byte *)(param_1 + 0x274) & 0xfe;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
