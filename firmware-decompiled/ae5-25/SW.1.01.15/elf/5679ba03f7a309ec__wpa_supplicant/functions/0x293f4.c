// 功能：功能未能确认。
// 名称：FUN_000293f4
// 地址：0x293f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000293f4(uint param_1)

{
  return (int)(param_1 - 1 & ~param_1) >> 0x1f;
}
