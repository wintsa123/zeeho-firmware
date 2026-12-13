// 功能：功能未能确认；函数体调用了 FUN_00020d64、FUN_0008cf80。
// 名称：FUN_0008d048
// 地址：0x8d048
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d048(int *param_1,int param_2,undefined4 param_3)

{
  FUN_00020d64(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-DEAUTHENTICATE.indication(%02x:%02x:%02x:%02x:%02x:%02x, %d)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),param_3);
  if ((int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1d) < 0) {
    return;
  }
  FUN_0008cf80(param_1,param_2);
  return;
}
