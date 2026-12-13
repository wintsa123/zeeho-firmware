// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：FUN_00049608
// 地址：0x49608
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00049608(int param_1)

{
  if (param_1 == 2) {
    return true;
  }
  return param_1 == 8;
}
