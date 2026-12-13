// 功能：功能未能确认；可见对 xmlCharInRange 的调用。
// 名称：xmlIsBaseChar
// 地址：0xbd49c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlIsBaseChar(uint param_1)

{
  uint uVar1;

  if (0xff < param_1) {
    uVar1 = xmlCharInRange(param_1,xmlIsBaseCharGroup);
    return uVar1;
  }
  if (((param_1 & 0xffffffdf) - 0x41 < 0x1a) || (param_1 - 0xc0 < 0x17)) {
    return 1;
  }
  uVar1 = (uint)(0xf7 < param_1);
  if (param_1 - 0xd8 < 0x1f) {
    uVar1 = 1;
  }
  return uVar1;
}
