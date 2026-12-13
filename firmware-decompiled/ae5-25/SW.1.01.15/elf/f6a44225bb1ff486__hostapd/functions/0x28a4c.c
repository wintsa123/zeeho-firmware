// 功能：功能未能确认；函数体调用了 FUN_000338a0、FUN_00028738。
// 名称：FUN_00028a4c
// 地址：0x28a4c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00028a4c(int param_1,int param_2)

{
  short sVar1;

  FUN_000338a0(*(undefined4 *)(param_1 + 0x528),2,
               "IEEE 802.1X: Scheduled disconnection of %02x:%02x:%02x:%02x:%02x:%02x after EAP-Failure"
               ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  sVar1 = *(short *)(param_2 + 0x1e);
  if (sVar1 == 0) {
    sVar1 = 0x17;
  }
  FUN_00028738(param_1,param_2,param_2 + 8,sVar1);
  return;
}
