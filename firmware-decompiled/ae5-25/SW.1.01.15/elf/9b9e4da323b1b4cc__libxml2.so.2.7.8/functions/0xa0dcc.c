// 功能：功能未能确认；检查条件 param_1 < 0x100。
// 名称：xmlIsIdeographic
// 地址：0xa0dcc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlIsIdeographic(uint param_1)

{
  if (param_1 < 0x100) {
    return false;
  }
  if ((param_1 - 0x4e00 < 0x51a6) || (param_1 == 0x3007)) {
    return true;
  }
  return param_1 - 0x3021 < 9;
}
