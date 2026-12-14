// 功能：判断字节是否为可规范化空白字符（制表符、换行或回车）并返回布尔结果。
// 名称：IsNormalizableWhitespace
// 地址：0xbdd6e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::IsNormalizableWhitespace(unsigned char) */

undefined4 testing::internal::XmlUnitTestResultPrinter::IsNormalizableWhitespace(uchar param_1)

{
  undefined4 uVar1;

  if (((param_1 == '\t') || (param_1 == '\n')) || (param_1 == '\r')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
