// 功能：功能未能确认；可见对 xmlCharInRange 的调用。
// 名称：xmlIsLetter
// 地址：0x31246
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlIsLetter(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0x100) {
    if (((0x19 < (param_1 & 0xffffffdf) - 0x41) && (0x16 < param_1 - 0xc0)) &&
       (0x1e < param_1 - 0xd8)) {
      if ((int)param_1 < 0xf8) {
        return false;
      }
      return true;
    }
  }
  else {
    iVar1 = xmlCharInRange(param_1,xmlIsBaseCharGroup,0x270,xmlIsBaseCharGroup,param_1,
                           xmlIsBaseCharGroup);
    if (((iVar1 == 0) && (0x51a5 < param_1 - 0x4e00)) && (param_1 != 0x3007)) {
      return param_1 - 0x3021 < 9;
    }
  }
  return true;
}
