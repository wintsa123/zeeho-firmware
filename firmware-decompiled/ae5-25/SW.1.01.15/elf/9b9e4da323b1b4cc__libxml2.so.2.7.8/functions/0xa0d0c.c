// 功能：功能未能确认；检查条件 param_1 < 0x100。
// 名称：xmlIsChar
// 地址：0xa0d0c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlIsChar(uint param_1)

{
  if (param_1 < 0x100) {
    if ((1 < param_1 - 9) && (param_1 != 0xd)) {
      return 0x1f < param_1;
    }
  }
  else if ((0xd6ff < param_1 - 0x100) && (0x1ffd < param_1 - 0xe000)) {
    return param_1 - 0x10000 < 0x100000;
  }
  return true;
}
