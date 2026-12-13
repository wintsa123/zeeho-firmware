// 功能：功能未能确认；可见对 xmlCharInRange 的调用。
// 名称：xmlIsDigit
// 地址：0xbd56c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlIsDigit(uint param_1)

{
  uint uVar1;

  if (param_1 < 0x100) {
    return (uint)(param_1 - 0x30 < 10);
  }
  uVar1 = xmlCharInRange(param_1,xmlIsDigitGroup);
  return uVar1;
}
