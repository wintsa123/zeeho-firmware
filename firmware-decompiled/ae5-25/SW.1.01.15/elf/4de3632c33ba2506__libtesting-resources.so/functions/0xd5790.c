// 功能：析构 PrettyUnitTestResultPrinter 对象。
// 名称：~PrettyUnitTestResultPrinter
// 地址：0xd5790
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::~PrettyUnitTestResultPrinter() */

PrettyUnitTestResultPrinter * __thiscall
testing::internal::PrettyUnitTestResultPrinter::~PrettyUnitTestResultPrinter
          (PrettyUnitTestResultPrinter *this)

{
  ~PrettyUnitTestResultPrinter(this);
  operator_delete(this);
  return this;
}
