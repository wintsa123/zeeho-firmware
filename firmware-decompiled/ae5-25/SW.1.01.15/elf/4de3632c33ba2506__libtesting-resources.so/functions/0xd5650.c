// 功能：析构 JsonUnitTestResultPrinter 对象。
// 名称：~JsonUnitTestResultPrinter
// 地址：0xd5650
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::~JsonUnitTestResultPrinter() */

JsonUnitTestResultPrinter * __thiscall
testing::internal::JsonUnitTestResultPrinter::~JsonUnitTestResultPrinter
          (JsonUnitTestResultPrinter *this)

{
  *(undefined ***)this = &PTR__JsonUnitTestResultPrinter_000eb788;
  std::__cxx11::string::~string((string *)(this + 4));
  EmptyTestEventListener::~EmptyTestEventListener((EmptyTestEventListener *)this);
  return this;
}
