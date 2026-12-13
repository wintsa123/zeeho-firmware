// 功能：功能未能确认；可见返回表达式 param_1 == 0x2039。
// 名称：xmlUCSIsCatPi
// 地址：0x8ea00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatPi(int param_1)

{
  if ((param_1 == 0xab) ||
     ((param_1 - 0x2018U < 8 && ((int)((0x99U >> (param_1 - 0x2018U & 0xff)) << 0x1f) < 0)))) {
    return true;
  }
  return param_1 == 0x2039;
}
