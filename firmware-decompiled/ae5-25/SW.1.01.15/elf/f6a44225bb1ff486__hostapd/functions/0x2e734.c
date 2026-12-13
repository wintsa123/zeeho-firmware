// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_00028bbc。
// 名称：FUN_0002e734
// 地址：0x2e734
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002e734(undefined4 param_1,int param_2)

{
  FUN_000337a0(2,"RSN: Removing pre-authentication STA entry for %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  FUN_00028bbc(param_1,param_2);
  return;
}
