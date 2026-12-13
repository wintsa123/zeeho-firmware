// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：FUN_000dc644
// 地址：0xdc644
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000dc644(int param_1)

{
  if (param_1 == 3) {
    return true;
  }
  return param_1 == 9;
}
