// 功能：功能未能确认。
// 名称：FUN_00028b42
// 地址：0x28b42
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_00028b42(int param_1)

{
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x480) & 0x1300860) == 0)) {
    return 0;
  }
  return *(byte *)(param_1 + 0x60a) & 1;
}
