// 功能：功能未能确认。
// 名称：xmlUCSIsCatZs
// 地址：0xa7a90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatZs(uint param_1)

{
  if ((((param_1 & 0xffffff7f) == 0x20) || (param_1 == 0x180e || param_1 == 0x1680)) ||
     (param_1 - 0x2000 < 0xb)) {
    return true;
  }
  return param_1 == 0x3000 || (param_1 == 0x205f || param_1 == 0x202f);
}
