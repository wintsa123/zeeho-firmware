// 功能：功能未能确认；函数体调用了 FUN_00020d64、FUN_0008cf80。
// 名称：FUN_0008d148
// 地址：0x8d148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d148(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_00020d64(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-DISASSOCIATE.indication(%02x:%02x:%02x:%02x:%02x:%02x, %d)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),param_3);
  FUN_0008cf80(param_1,param_2);
  return;
}
