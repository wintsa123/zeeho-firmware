// 功能：析构 XmlUnitTestResultPrinter 对象。
// 名称：~XmlUnitTestResultPrinter
// 地址：0xd56ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::~XmlUnitTestResultPrinter() */

XmlUnitTestResultPrinter * __thiscall
testing::internal::XmlUnitTestResultPrinter::~XmlUnitTestResultPrinter
          (XmlUnitTestResultPrinter *this)

{
  *(undefined ***)this = &PTR__XmlUnitTestResultPrinter_000eb7d8;
  std::__cxx11::string::~string((string *)(this + 4));
  EmptyTestEventListener::~EmptyTestEventListener((EmptyTestEventListener *)this);
  return this;
}
