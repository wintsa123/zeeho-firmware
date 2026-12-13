// 功能：功能未能确认；可见返回表达式 param_1 == 0x10fffd。
// 名称：xmlUCSIsCatCo
// 地址：0x8e93c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCo(int param_1)

{
  if ((((param_1 == 0xe000) || (param_1 == 0xf8ff)) || (param_1 == 0xf0000)) ||
     ((param_1 == 0xffffd || (param_1 == 0x100000)))) {
    return true;
  }
  return param_1 == 0x10fffd;
}
