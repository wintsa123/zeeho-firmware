// 功能：功能未能确认；函数体调用了 FUN_00033bd0、FUN_0002b854。
// 名称：FUN_0002d8e4
// 地址：0x2d8e4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d8e4(undefined4 param_1,int param_2)

{
  FUN_00033bd0(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-DELETEKEYS.request(%02x:%02x:%02x:%02x:%02x:%02x)",*(undefined1 *)(param_2 + 8)
               ,*(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd));
  if (*(int *)(param_2 + 0x9c) == 0) {
    return;
  }
  FUN_0002b854();
  return;
}
