// 功能：功能未能确认；可见返回表达式 param_1 == 0x203a。
// 名称：xmlUCSIsCatPf
// 地址：0x8e9e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatPf(uint param_1)

{
  if ((param_1 == 0xbb) || ((param_1 & 0xfffffffb) == 0x2019)) {
    return true;
  }
  return param_1 == 0x203a;
}
