// 功能：功能未能确认。
// 名称：FUN_000c86b0
// 地址：0xc86b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c86b0(int param_1)

{
  if (*(int *)(param_1 + 0x34) << 0x1f < 0) {
    return *(char *)(param_1 + 0x16) == -1;
  }
  return true;
}
