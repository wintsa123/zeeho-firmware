// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00035b84
// 地址：0x35b84
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00035b84(int param_1)

{
  if (param_1 == 0) {
    return true;
  }
  return param_1 + 3U < 3;
}
