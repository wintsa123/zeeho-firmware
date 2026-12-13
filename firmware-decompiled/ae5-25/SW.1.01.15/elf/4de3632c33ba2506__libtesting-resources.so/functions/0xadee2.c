// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、PrintXmlTestsList 的调用。
// 名称：ListTestsMatchingFilter
// 地址：0xadee2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::ListTestsMatchingFilter(std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> > const&) */

void __thiscall
testing::internal::XmlUnitTestResultPrinter::ListTestsMatchingFilter
          (XmlUnitTestResultPrinter *this,vector *param_1)

{
  char *__s;
  stringstream asStack_f4 [8];
  ostream aoStack_ec [200];
  stringstream asStack_24 [24];
  FILE *local_c;

  local_c = (FILE *)FUN_000a5e30(this + 4);
  std::__cxx11::stringstream::stringstream(asStack_f4);
  PrintXmlTestsList(aoStack_ec,param_1);
  StringStreamToString(asStack_24);
  __s = (char *)std::__cxx11::string::c_str();
  fputs(__s,local_c);
  std::__cxx11::string::~string((string *)asStack_24);
  fclose(local_c);
  std::__cxx11::stringstream::~stringstream(asStack_f4);
  return;
}
