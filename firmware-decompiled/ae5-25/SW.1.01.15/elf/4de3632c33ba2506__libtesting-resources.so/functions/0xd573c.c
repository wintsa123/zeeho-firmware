// 功能：析构 BriefUnitTestResultPrinter 对象。
// 名称：~BriefUnitTestResultPrinter
// 地址：0xd573c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::BriefUnitTestResultPrinter::~BriefUnitTestResultPrinter() */

BriefUnitTestResultPrinter * __thiscall
testing::internal::BriefUnitTestResultPrinter::~BriefUnitTestResultPrinter
          (BriefUnitTestResultPrinter *this)

{
  ~BriefUnitTestResultPrinter(this);
  operator_delete(this);
  return this;
}
