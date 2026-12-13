// 功能：功能未能确认。
// 名称：FUN_00044ab8
// 地址：0x44ab8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00044ab8(undefined1 *param_1,undefined4 param_2)

{
  param_1[3] = (char)param_2;
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  return;
}
