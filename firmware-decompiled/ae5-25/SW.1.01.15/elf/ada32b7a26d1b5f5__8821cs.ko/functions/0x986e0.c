// 功能：功能未能确认。
// 名称：MapCharToHexDigit
// 地址：0x986e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int MapCharToHexDigit(int param_1)

{
  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 + -0x30;
  }
  if ((param_1 - 0x61U & 0xff) < 6) {
    return param_1 + -0x57;
  }
  if ((param_1 - 0x41U & 0xff) < 6) {
    param_1 = param_1 + -0x37;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}
