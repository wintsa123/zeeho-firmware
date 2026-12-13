// 功能：功能未能确认；可见对 UnitTest::failed_test_count、std::__cxx11::string::c_str 的调用。
// 名称：PrintFailedTests
// 地址：0xace44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::PrintFailedTests(testing::UnitTest const&) */

void testing::internal::PrettyUnitTestResultPrinter::PrintFailedTests(UnitTest *param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  TestResult *this;
  char *param2;
  string asStack_3c [24];
  TestInfo *local_24;
  TestSuite *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_1c = UnitTest::failed_test_count(param_1);
  FUN_000ac6c8(1,"[  FAILED  ] ");
  FUN_000ac2e8(asStack_3c,local_1c);
  pcVar3 = (char *)std::__cxx11::string::c_str();
  printf("%s, listed below:\n",pcVar3);
  std::__cxx11::string::~string(asStack_3c);
  local_14 = 0;
  do {
    iVar4 = UnitTest::total_test_suite_count(param_1);
    if (iVar4 <= local_14) {
      if (local_1c == 1) {
        pcVar3 = "TEST";
      }
      else {
        pcVar3 = "TESTS";
      }
      printf("\n%2d FAILED %s\n",local_1c,pcVar3);
      return;
    }
    local_20 = (TestSuite *)UnitTest::GetTestSuite(param_1,local_14);
    cVar2 = TestSuite::should_run(local_20);
    if ((cVar2 == '\x01') && (iVar4 = TestSuite::failed_test_count(local_20), iVar4 != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      local_18 = 0;
      while (iVar4 = TestSuite::total_test_count(local_20), local_18 < iVar4) {
        local_24 = (TestInfo *)TestSuite::GetTestInfo(local_20,local_18);
        cVar2 = TestInfo::should_run(local_24);
        if (cVar2 == '\x01') {
          this = (TestResult *)TestInfo::result(local_24);
          cVar2 = TestResult::Failed(this);
          if (cVar2 != '\x01') goto LAB_000acf2e;
          bVar1 = false;
        }
        else {
LAB_000acf2e:
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_000ac6c8(1,"[  FAILED  ] ");
          pcVar3 = (char *)TestSuite::name();
          param2 = (char *)TestInfo::name();
          printf("%s.%s",pcVar3,param2);
          FUN_000ac7d4(local_24);
          putchar(10);
        }
        local_18 = local_18 + 1;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}
