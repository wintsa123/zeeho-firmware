// 功能：功能未能确认；检查条件 param_1 < 0x20。
// 名称：xmlUCSIsCatCc
// 地址：0x8e6d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCc(uint param_1)

{
  if (param_1 < 0x20) {
    return true;
  }
  return param_1 - 0x7f < 0x21;
}
