// 功能：析构 JsonUnitTestResultPrinter 对象。
// 名称：~JsonUnitTestResultPrinter
// 地址：0xd568c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::~JsonUnitTestResultPrinter() */

JsonUnitTestResultPrinter * __thiscall
testing::internal::JsonUnitTestResultPrinter::~JsonUnitTestResultPrinter
          (JsonUnitTestResultPrinter *this)

{
  ~JsonUnitTestResultPrinter(this);
  operator_delete(this);
  return this;
}
