// 功能：功能未能确认。
// 名称：xmlUCSIsCatCs
// 地址：0xa7720
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCs(int param_1)

{
  return ((param_1 - 0xdb7fU & 0xffffff7e) == 0 || param_1 == 0xd800) || param_1 == 0xdfff;
}
