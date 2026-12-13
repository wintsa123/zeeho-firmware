// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、PrintJsonUnitTest 的调用。
// 名称：OnTestIterationEnd
// 地址：0xb0c34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::OnTestIterationEnd(testing::UnitTest const&, int)
    */

void testing::internal::JsonUnitTestResultPrinter::OnTestIterationEnd(UnitTest *param_1,int param_2)

{
  char *__s;
  stringstream asStack_f4 [8];
  ostream aoStack_ec [200];
  stringstream asStack_24 [24];
  FILE *local_c;

  local_c = (FILE *)FUN_000a5e30(param_1 + 4);
  std::__cxx11::stringstream::stringstream(asStack_f4);
  PrintJsonUnitTest(aoStack_ec,(UnitTest *)param_2);
  StringStreamToString(asStack_24);
  __s = (char *)std::__cxx11::string::c_str();
  fputs(__s,local_c);
  std::__cxx11::string::~string((string *)asStack_24);
  fclose(local_c);
  std::__cxx11::stringstream::~stringstream(asStack_f4);
  return;
}
