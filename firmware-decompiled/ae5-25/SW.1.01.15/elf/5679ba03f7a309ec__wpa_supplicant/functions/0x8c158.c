// 功能：功能未能确认；函数体调用了 FUN_00020a34、FUN_0008be58。
// 名称：FUN_0008c158
// 地址：0x8c158
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008c158(int param_1,int param_2)

{
  short sVar1;

  FUN_00020a34(*(undefined4 *)(param_1 + 0x528),2,
               "IEEE 802.1X: Scheduled disconnection of %02x:%02x:%02x:%02x:%02x:%02x after EAP-Failure"
               ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  sVar1 = *(short *)(param_2 + 0x1e);
  if (sVar1 == 0) {
    sVar1 = 0x17;
  }
  FUN_0008be58(param_1,param_2,param_2 + 8,sVar1);
  if (*(int *)(param_2 + 0x20) << 0x13 < 0) {
    FUN_0009fa20(param_1);
    return;
  }
  return;
}
