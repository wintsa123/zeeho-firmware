// 功能：功能未能确认；可见返回表达式 param_1 == 0x3000。
// 名称：xmlUCSIsCatZs
// 地址：0x8ea28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatZs(uint param_1)

{
  if (((((param_1 & 0xffffff7f) == 0x20) || (param_1 == 0x1680)) || (param_1 == 0x180e)) ||
     (((param_1 - 0x2000 < 0xb || (param_1 == 0x202f)) || (param_1 == 0x205f)))) {
    return true;
  }
  return param_1 == 0x3000;
}
