// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：FUN_000dc77c
// 地址：0xdc77c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000dc77c(int param_1)

{
  if (param_1 == 2) {
    return true;
  }
  return param_1 == 8;
}
