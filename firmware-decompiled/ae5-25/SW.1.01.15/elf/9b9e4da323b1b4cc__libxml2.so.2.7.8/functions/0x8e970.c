// 功能：功能未能确认；可见返回表达式 param_1 == 0xdfff。
// 名称：xmlUCSIsCatCs
// 地址：0x8e970
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCs(int param_1)

{
  if (((param_1 == 0xd800) || (param_1 - 0xdb7fU < 2)) || (param_1 - 0xdbffU < 2)) {
    return true;
  }
  return param_1 == 0xdfff;
}
