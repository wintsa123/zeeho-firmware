// 功能：功能未能确认；函数体调用了 FUN_000337a0。
// 名称：FUN_00031724
// 地址：0x31724
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00031724(int param_1)

{
  FUN_000337a0(2,"RRM: LCI request (token %u) timed out",*(undefined1 *)(param_1 + 0x901));
  *(byte *)(param_1 + 0x903) = *(byte *)(param_1 + 0x903) & 0xfe;
  return;
}
