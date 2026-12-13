// 功能：功能未能确认；可见对 UnitTest::test_to_run_count、std::__cxx11::string::c_str 的调用。
// 名称：OnTestIterationEnd
// 地址：0xad4e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::BriefUnitTestResultPrinter::OnTestIterationEnd(testing::UnitTest const&, int)
    */

void testing::internal::BriefUnitTestResultPrinter::OnTestIterationEnd
               (UnitTest *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *param2;
  int iVar3;
  string asStack_98 [24];
  string asStack_80 [24];
  internal aiStack_68 [24];
  undefined8 local_50;
  string asStack_48 [24];
  string asStack_30 [24];
  int local_18;
  int local_14;

  FUN_000ac6c8(2,"[==========] ");
  uVar1 = UnitTest::test_to_run_count((UnitTest *)param_2);
  FUN_000ac2e8(asStack_98,uVar1);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  uVar1 = UnitTest::test_suite_to_run_count((UnitTest *)param_2);
  FUN_000ac314(asStack_80,uVar1);
  param2 = (char *)std::__cxx11::string::c_str();
  printf("%s from %s ran.",pcVar2,param2);
  std::__cxx11::string::~string(asStack_80);
  std::__cxx11::string::~string(asStack_98);
  if (FLAGS_gtest_print_time != '\0') {
    local_50 = UnitTest::elapsed_time((UnitTest *)param_2);
    StreamableToString<long_long>(aiStack_68,&local_50);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    printf(" (%s ms total)",pcVar2);
    std::__cxx11::string::~string((string *)aiStack_68);
  }
  putchar(10);
  FUN_000ac6c8(2,"[  PASSED  ] ");
  uVar1 = UnitTest::successful_test_count((UnitTest *)param_2);
  FUN_000ac2e8(asStack_48,uVar1);
  uVar1 = std::__cxx11::string::c_str();
  printf("%s.\n",uVar1);
  std::__cxx11::string::~string(asStack_48);
  local_14 = UnitTest::skipped_test_count((UnitTest *)param_2);
  if (0 < local_14) {
    FUN_000ac6c8(2,"[  SKIPPED ] ");
    FUN_000ac2e8(asStack_30,local_14);
    uVar1 = std::__cxx11::string::c_str();
    printf("%s.\n",uVar1);
    std::__cxx11::string::~string(asStack_30);
  }
  local_18 = UnitTest::reportable_disabled_test_count((UnitTest *)param_2);
  if ((local_18 != 0) && (FLAGS_gtest_also_run_disabled_tests != '\x01')) {
    iVar3 = UnitTest::Passed((UnitTest *)param_2);
    if (iVar3 != 0) {
      putchar(10);
    }
    if (local_18 == 1) {
      pcVar2 = "TEST";
    }
    else {
      pcVar2 = "TESTS";
    }
    FUN_000ac6c8(3,"  YOU HAVE %d DISABLED %s\n\n",local_18,pcVar2);
  }
  fflush(stdout);
  return;
}
