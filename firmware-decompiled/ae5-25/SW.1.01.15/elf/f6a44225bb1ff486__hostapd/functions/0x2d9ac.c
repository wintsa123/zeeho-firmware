// 功能：功能未能确认；函数体调用了 FUN_00033bd0、FUN_0002d8e4。
// 名称：FUN_0002d9ac
// 地址：0x2d9ac
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d9ac(int *param_1,int param_2,undefined4 param_3)

{
  FUN_00033bd0(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-DEAUTHENTICATE.indication(%02x:%02x:%02x:%02x:%02x:%02x, %d)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),param_3);
  if ((int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1d) < 0) {
    return;
  }
  FUN_0002d8e4(param_1,param_2);
  return;
}
