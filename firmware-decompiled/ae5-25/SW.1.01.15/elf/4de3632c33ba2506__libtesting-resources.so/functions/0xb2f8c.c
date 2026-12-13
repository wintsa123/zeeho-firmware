// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：PrintJsonUnitTest
// 地址：0xb2f8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::PrintJsonUnitTest(std::ostream*, testing::UnitTest
   const&) */

void testing::internal::JsonUnitTestResultPrinter::PrintJsonUnitTest
               (ostream *param_1,UnitTest *param_2)

{
  int iVar1;
  TestResult *pTVar2;
  ostream *poVar3;
  TestSuite *pTVar4;
  undefined8 uVar5;
  string asStack_190 [24];
  string asStack_178 [24];
  allocator aaStack_160 [4];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  string asStack_124 [24];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [24];
  JsonUnitTestResultPrinter aJStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int local_18;
  char local_11;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_178,"testsuites",aaStack_160);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
  FUN_000b11b8(asStack_190,2);
  std::operator<<(param_1,"{\n");
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_15c,"tests",aaStack_144);
  iVar1 = UnitTest::reportable_test_count(param_2);
  OutputJsonKey(param_1,asStack_178,asStack_15c,iVar1,asStack_190,true);
  std::__cxx11::string::~string(asStack_15c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_140,"failures",aaStack_128);
  iVar1 = UnitTest::failed_test_count(param_2);
  OutputJsonKey(param_1,asStack_178,asStack_140,iVar1,asStack_190,true);
  std::__cxx11::string::~string(asStack_140);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_124,"disabled",aaStack_10c);
  iVar1 = UnitTest::reportable_disabled_test_count(param_2);
  OutputJsonKey(param_1,asStack_178,asStack_124,iVar1,asStack_190,true);
  std::__cxx11::string::~string(asStack_124);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_108,"errors",aaStack_f0);
  OutputJsonKey(param_1,asStack_178,asStack_108,0,asStack_190,true);
  std::__cxx11::string::~string(asStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  if (FLAGS_gtest_shuffle != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ec,"random_seed",aaStack_d4);
    iVar1 = UnitTest::random_seed(param_2);
    OutputJsonKey(param_1,asStack_178,asStack_ec,iVar1,asStack_190,true);
    std::__cxx11::string::~string(asStack_ec);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d0,"timestamp",aaStack_b8);
  uVar5 = UnitTest::start_timestamp(param_2);
  FUN_000b0f3c(asStack_b4,asStack_b4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  OutputJsonKey(param_1,asStack_178,asStack_d0,asStack_b4,asStack_190,true);
  std::__cxx11::string::~string(asStack_b4);
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_9c,"time",aaStack_84);
  uVar5 = UnitTest::elapsed_time(param_2);
  FUN_000b0ec4(asStack_80,asStack_80,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  OutputJsonKey(param_1,asStack_178,asStack_9c,asStack_80,asStack_190,false);
  std::__cxx11::string::~string(asStack_80);
  std::__cxx11::string::~string(asStack_9c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  pTVar2 = (TestResult *)UnitTest::ad_hoc_test_result(param_2);
  TestPropertiesAsJson(aJStack_68,pTVar2,asStack_190);
  poVar3 = std::operator<<(param_1,(string *)aJStack_68);
  std::operator<<(poVar3,",\n");
  std::__cxx11::string::~string((string *)aJStack_68);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,"name",aaStack_38);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_34,"AllTests",aaStack_1c);
  OutputJsonKey(param_1,asStack_178,asStack_50,asStack_34,asStack_190,true);
  std::__cxx11::string::~string(asStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  poVar3 = std::operator<<(param_1,asStack_190);
  poVar3 = std::operator<<(poVar3,"\"");
  poVar3 = std::operator<<(poVar3,asStack_178);
  std::operator<<(poVar3,"\": [\n");
  local_11 = '\0';
  local_18 = 0;
  while (iVar1 = UnitTest::total_test_suite_count(param_2), local_18 < iVar1) {
    pTVar4 = (TestSuite *)UnitTest::GetTestSuite(param_2,local_18);
    iVar1 = TestSuite::reportable_test_count(pTVar4);
    if (0 < iVar1) {
      if (local_11 == '\0') {
        local_11 = '\x01';
      }
      else {
        std::operator<<(param_1,",\n");
      }
      pTVar4 = (TestSuite *)UnitTest::GetTestSuite(param_2,local_18);
      PrintJsonTestSuite(param_1,pTVar4);
    }
    local_18 = local_18 + 1;
  }
  pTVar2 = (TestResult *)UnitTest::ad_hoc_test_result(param_2);
  iVar1 = TestResult::Failed(pTVar2);
  if (iVar1 != 0) {
    pTVar2 = (TestResult *)UnitTest::ad_hoc_test_result(param_2);
    OutputJsonTestSuiteForTestResult(param_1,pTVar2);
  }
  poVar3 = std::operator<<(param_1,"\n");
  poVar3 = std::operator<<(poVar3,asStack_190);
  poVar3 = std::operator<<(poVar3,"]\n");
  std::operator<<(poVar3,"}\n");
  std::__cxx11::string::~string(asStack_190);
  std::__cxx11::string::~string(asStack_178);
  return;
}
