// 功能：析构 XmlUnitTestResultPrinter 对象。
// 名称：~XmlUnitTestResultPrinter
// 地址：0xd56e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::~XmlUnitTestResultPrinter() */

XmlUnitTestResultPrinter * __thiscall
testing::internal::XmlUnitTestResultPrinter::~XmlUnitTestResultPrinter
          (XmlUnitTestResultPrinter *this)

{
  ~XmlUnitTestResultPrinter(this);
  operator_delete(this);
  return this;
}
