// 功能：功能未能确认；检查条件 param_2 < 0xd。
// 名称：FUN_000ce14a
// 地址：0xce14a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ce14a(int param_1,uint param_2)

{
  if (param_2 < 0xd) {
    param_1 = *(int *)(param_1 + 0x14);
  }
  return param_1;
}
