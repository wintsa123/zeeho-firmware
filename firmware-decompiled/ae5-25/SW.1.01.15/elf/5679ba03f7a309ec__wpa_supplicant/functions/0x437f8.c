// 功能：功能未能确认。
// 名称：FUN_000437f8
// 地址：0x437f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000437f8(int param_1,int *param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x628) == 0)) {
    return 0xffffffff;
  }
  *param_2 = *(int *)(param_1 + 0x628);
  param_2[1] = *(int *)(param_1 + 0x62c);
  param_2[2] = *(int *)(param_1 + 0x630);
  return 0;
}
