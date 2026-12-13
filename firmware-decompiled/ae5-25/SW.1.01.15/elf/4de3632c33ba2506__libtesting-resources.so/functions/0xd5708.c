// 功能：析构 BriefUnitTestResultPrinter 对象。
// 名称：~BriefUnitTestResultPrinter
// 地址：0xd5708
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::BriefUnitTestResultPrinter::~BriefUnitTestResultPrinter() */

BriefUnitTestResultPrinter * __thiscall
testing::internal::BriefUnitTestResultPrinter::~BriefUnitTestResultPrinter
          (BriefUnitTestResultPrinter *this)

{
  *(undefined ***)this = &PTR__BriefUnitTestResultPrinter_000eb878;
  TestEventListener::~TestEventListener((TestEventListener *)this);
  return this;
}
