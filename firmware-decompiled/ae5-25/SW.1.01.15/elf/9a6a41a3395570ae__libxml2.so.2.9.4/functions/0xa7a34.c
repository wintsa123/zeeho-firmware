// 功能：功能未能确认。
// 名称：xmlUCSIsCatPf
// 地址：0xa7a34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatPf(uint param_1)

{
  return (param_1 == 0xbb || (param_1 & 0xfffffffb) == 0x2019) || param_1 == 0x203a;
}
