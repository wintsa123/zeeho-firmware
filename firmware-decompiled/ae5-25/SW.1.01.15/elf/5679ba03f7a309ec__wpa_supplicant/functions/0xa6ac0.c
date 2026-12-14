// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000b40f0、FUN_000a640a、FUN_000a6558、FUN_000a66f8，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a6ac0
// 地址：0xa6ac0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a6ac0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state AUTHENTICATION2",
               *(undefined1 *)(param_1 + 2),*(undefined1 *)((int)param_1 + 9),
               *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
               *(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 0xd));
  iVar2 = param_1[1];
  param_1[6] = 4;
  if (*(char *)(iVar2 + 0xc9) == '\0') {
    uVar3 = *param_1;
    FUN_000204c8(2,"WPA: Re-initialize GMK/Counter on first station");
    iVar1 = FUN_000b40f0();
    if (iVar1 == 1) {
      *(undefined1 *)(iVar2 + 0xc9) = 1;
      *(undefined1 *)(iVar2 + 0xca) = 0;
    }
    else {
      FUN_000204c8(3,
                   "WPA: Not enough entropy in random pool to proceed - reject first 4-way handshake"
                  );
      *(undefined1 *)(iVar2 + 0xca) = 1;
    }
    iVar1 = FUN_000a640a(uVar3,iVar2);
    if (((iVar1 < 0) || (iVar1 = FUN_000a6558(uVar3,iVar2), iVar1 < 0)) ||
       (iVar1 = FUN_000a66f8(uVar3,iVar2), iVar1 < 0)) {
      FUN_000204c8(3,"WPA: GMK/GTK setup failed");
      *(undefined1 *)(iVar2 + 0xc9) = 0;
      *(undefined1 *)(iVar2 + 0xca) = 1;
    }
  }
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  iVar2 = FUN_000b3ec4((int)param_1 + 0x36,0x20);
  if (iVar2 == 0) {
    FUN_00020888(2,"WPA: Assign ANonce",(int)param_1 + 0x36,0x20);
    param_1[10] = 0;
  }
  else {
    FUN_000204c8(5,"WPA: Failed to get random data for ANonce.");
    *(undefined1 *)(param_1 + 9) = 1;
  }
  return;
}
