// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、FUN_000204c8、FUN_000304c0，使用字符串 "DPP: New scanned QR Code has matching public …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030d0c
// 地址：0x30d0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00030d0c(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      return 0;
    }
    iVar1 = memcmp((void *)(param_1 + 0x20),(void *)(param_2 + 0xb0),0x20);
    if (iVar1 == 0) {
      FUN_000204c8(2,
                   "DPP: New scanned QR Code has matching public key that was needed to continue DPP Authentication exchange with %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(param_1 + 0x58),*(undefined1 *)(param_1 + 0x59),
                   *(undefined1 *)(param_1 + 0x5a),*(undefined1 *)(param_1 + 0x5b),
                   *(undefined1 *)(param_1 + 0x5c),*(undefined1 *)(param_1 + 0x5d));
      *(int *)(param_1 + 0x10) = param_2;
      iVar1 = FUN_000304c0(param_1);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      return 1;
    }
  }
  return 0;
}
