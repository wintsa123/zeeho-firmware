// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_000238a6。
// 名称：FUN_0003ec48
// 地址：0x3ec48
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003ec48(int param_1,int param_2)

{
  FUN_000337a0(3,&LAB_00098f3e,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  FUN_000238a6(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(param_2 + 0x150),param_2 + 8,
               *(undefined4 *)(param_2 + 0x154),0,1,0,0,param_2 + 0x158,
               *(undefined4 *)(param_2 + 0x178),0x2c);
  return;
}
