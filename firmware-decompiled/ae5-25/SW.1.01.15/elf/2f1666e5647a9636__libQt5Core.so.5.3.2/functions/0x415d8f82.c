// 功能：QXmlUtils：判断是否为 Char。
// 名称：isChar
// 地址：0x415d8f82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlUtils::isChar(QChar) */

bool QXmlUtils::isChar(ushort param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if (uVar1 < 0x20) {
    if (uVar1 - 9 < 2) {
      return true;
    }
    if (uVar1 == 0xd) {
      return true;
    }
  }
  else if (uVar1 < 0xd800) {
    return true;
  }
  return (uVar1 + 0x2000 & 0xffff) < 0x1ffe;
}
