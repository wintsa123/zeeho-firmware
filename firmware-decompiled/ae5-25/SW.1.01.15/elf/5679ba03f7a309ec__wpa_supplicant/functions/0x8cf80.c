// 功能：功能未能确认；函数体调用了 FUN_00020d64、FUN_000a84b4。
// 名称：FUN_0008cf80
// 地址：0x8cf80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008cf80(undefined4 param_1,int param_2)

{
  FUN_00020d64(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-DELETEKEYS.request(%02x:%02x:%02x:%02x:%02x:%02x)",*(undefined1 *)(param_2 + 8)
               ,*(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd));
  if (*(int *)(param_2 + 0x9c) == 0) {
    return;
  }
  FUN_000a84b4();
  return;
}
