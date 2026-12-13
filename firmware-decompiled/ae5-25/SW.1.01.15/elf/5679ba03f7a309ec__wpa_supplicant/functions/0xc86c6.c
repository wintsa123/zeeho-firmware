// 功能：功能未能确认。
// 名称：FUN_000c86c6
// 地址：0xc86c6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c86c6(int param_1)

{
  if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
    return (*(byte *)(param_1 + 0x2c) & 3) != 3;
  }
  return true;
}
