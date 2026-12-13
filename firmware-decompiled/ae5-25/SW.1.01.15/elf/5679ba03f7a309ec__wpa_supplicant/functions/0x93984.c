// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_00093984
// 地址：0x93984
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00093984(int param_1)

{
  FUN_000204c8(2,"RRM: LCI request (token %u) timed out",*(undefined1 *)(param_1 + 0x8b1));
  *(byte *)(param_1 + 0x8b3) = *(byte *)(param_1 + 0x8b3) & 0xfe;
  return;
}
