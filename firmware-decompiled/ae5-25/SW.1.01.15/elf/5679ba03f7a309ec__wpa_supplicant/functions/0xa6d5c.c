// 功能：功能未能确认；可见将 0 写入 param_1 偏移 9 处的操作。
// 名称：FUN_000a6d5c
// 地址：0xa6d5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a6d5c(undefined4 *param_1)

{
  short sVar1;

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  sVar1 = *(short *)((int)param_1 + 0x26);
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state DISCONNECT",
               *(undefined1 *)(param_1 + 2),*(undefined1 *)((int)param_1 + 9),
               *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
               *(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 0xd));
  param_1[6] = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  if (sVar1 == 0) {
    sVar1 = 2;
  }
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  FUN_000a68b4(*param_1,param_1 + 2,sVar1);
  return;
}
