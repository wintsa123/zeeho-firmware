// 功能：功能未能确认；函数体调用了 FUN_00033bd0、FUN_0002d8e4。
// 名称：FUN_0002d9fc
// 地址：0x2d9fc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d9fc(undefined4 param_1,int param_2)

{
  FUN_00033bd0(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-ASSOCIATE.indication(%02x:%02x:%02x:%02x:%02x:%02x)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  if ((*(ushort *)(param_2 + 0x50) != 2) && (2 < *(ushort *)(param_2 + 0x50) - 4)) {
    FUN_0002d8e4(param_1,param_2);
  }
  FUN_00028b0c(param_1,param_2);
  return;
}
