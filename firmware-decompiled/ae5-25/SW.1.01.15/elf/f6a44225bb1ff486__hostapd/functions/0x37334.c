// 功能：功能未能确认；可见返回表达式 param_1 == 8。
// 名称：FUN_00037334
// 地址：0x37334
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00037334(int param_1)

{
  if ((((param_1 == 0x200) || (param_1 == 0x100)) || (param_1 == 0x10)) || (param_1 == 0x40)) {
    return true;
  }
  return param_1 == 8;
}
