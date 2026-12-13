// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：FUN_000494d0
// 地址：0x494d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_000494d0(int param_1)

{
  if (param_1 == 3) {
    return true;
  }
  return param_1 == 9;
}
