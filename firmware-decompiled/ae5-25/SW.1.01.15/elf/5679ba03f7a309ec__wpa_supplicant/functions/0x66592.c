// 功能：功能未能确认。
// 名称：FUN_00066592
// 地址：0x66592
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00066592(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0xd18) << 0x1f) < 0) {
    *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) & 0xfe;
  }
  return;
}
