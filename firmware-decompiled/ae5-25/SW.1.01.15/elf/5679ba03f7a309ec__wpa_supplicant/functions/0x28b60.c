// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00028b60
// 地址：0x28b60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00028b60(int param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x60a) = *(byte *)(param_1 + 0x60a) & 0xfe;
  }
  return;
}
