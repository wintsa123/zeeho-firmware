// 功能：功能未能确认；可见对 TestSuite::test_to_run_count、std::__cxx11::string::c_str 的调用。
// 名称：OnTestCaseEnd
// 地址：0xacd28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnTestCaseEnd(testing::TestSuite const&) */

void __thiscall
testing::internal::PrettyUnitTestResultPrinter::OnTestCaseEnd
          (PrettyUnitTestResultPrinter *this,TestSuite *param_1)

{
  undefined4 uVar1;
  char *param1;
  char *param2;
  char *param3;
  string asStack_50 [24];
  internal aiStack_38 [24];
  longlong local_20;

  if (FLAGS_gtest_print_time == '\x01') {
    uVar1 = TestSuite::test_to_run_count(param_1);
    FUN_000ac27c(asStack_50,uVar1,&DAT_000d8974,"tests",param_1,this);
    FUN_000ac6c8(2,"[----------] ");
    param1 = (char *)std::__cxx11::string::c_str();
    param2 = (char *)TestSuite::name();
    local_20 = TestSuite::elapsed_time(param_1);
    StreamableToString<long_long>(aiStack_38,&local_20);
    param3 = (char *)std::__cxx11::string::c_str();
    printf("%s from %s (%s ms total)\n\n",param1,param2,param3);
    std::__cxx11::string::~string((string *)aiStack_38);
    fflush(stdout);
    std::__cxx11::string::~string(asStack_50);
  }
  return;
}
