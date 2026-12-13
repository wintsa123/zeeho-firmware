// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_0006d0e4。
// 名称：FUN_0006d158
// 地址：0x6d158
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d158(undefined4 param_1,int param_2)

{
  FUN_000337a0(2,"GAS: Comeback timeout for request to %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  FUN_0006d0e4(param_1,param_2);
  return;
}
