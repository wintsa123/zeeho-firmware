// 功能：校验字节能否作为 XML 字符：调用 IsNormalizableWhitespace，非空白且小于 0x20 的控制字符判为非法。
// 名称：IsValidXmlCharacter
// 地址：0xbdd9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::IsValidXmlCharacter(unsigned char) */

undefined4 testing::internal::XmlUnitTestResultPrinter::IsValidXmlCharacter(uchar param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = IsNormalizableWhitespace(param_1);
  if ((iVar1 == 0) && (param_1 < 0x20)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
