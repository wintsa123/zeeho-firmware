// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_000939a8
// 地址：0x939a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000939a8(int param_1)

{
  FUN_000204c8(2,"RRM: Range request (token %u) timed out",*(undefined1 *)(param_1 + 0x8b2));
  *(byte *)(param_1 + 0x8b3) = *(byte *)(param_1 + 0x8b3) & 0xfd;
  return;
}
