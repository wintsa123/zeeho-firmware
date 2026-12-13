// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：PrintXmlUnitTest
// 地址：0xb0074
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::PrintXmlUnitTest(std::ostream*, testing::UnitTest
   const&) */

void testing::internal::XmlUnitTestResultPrinter::PrintXmlUnitTest
               (ostream *param_1,UnitTest *param_2)

{
  ostream *poVar1;
  TestResult *pTVar2;
  int iVar3;
  TestSuite *pTVar4;
  string asStack_200 [24];
  allocator aaStack_1e8 [4];
  string asStack_1e4 [24];
  allocator aaStack_1cc [4];
  internal aiStack_1c8 [24];
  int local_1b0;
  string asStack_1ac [24];
  allocator aaStack_194 [4];
  internal aiStack_190 [24];
  int local_178;
  string asStack_174 [24];
  allocator aaStack_15c [4];
  internal aiStack_158 [24];
  int local_140;
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  string asStack_104 [24];
  allocator aaStack_ec [4];
  string asStack_e8 [24];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  internal aiStack_80 [24];
  int local_68;
  XmlUnitTestResultPrinter aXStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int local_14;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_200,"testsuites",aaStack_1e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
  std::operator<<(param_1,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n");
  poVar1 = std::operator<<(param_1,"<");
  std::operator<<(poVar1,asStack_200);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1e4,"tests",aaStack_1cc);
  local_1b0 = UnitTest::reportable_test_count(param_2);
  StreamableToString<int>(aiStack_1c8,&local_1b0);
  OutputXmlAttribute(param_1,asStack_200,asStack_1e4,(string *)aiStack_1c8);
  std::__cxx11::string::~string((string *)aiStack_1c8);
  std::__cxx11::string::~string(asStack_1e4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1cc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1ac,"failures",aaStack_194);
  local_178 = UnitTest::failed_test_count(param_2);
  StreamableToString<int>(aiStack_190,&local_178);
  OutputXmlAttribute(param_1,asStack_200,asStack_1ac,(string *)aiStack_190);
  std::__cxx11::string::~string((string *)aiStack_190);
  std::__cxx11::string::~string(asStack_1ac);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_194);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_174,"disabled",aaStack_15c);
  local_140 = UnitTest::reportable_disabled_test_count(param_2);
  StreamableToString<int>(aiStack_158,&local_140);
  OutputXmlAttribute(param_1,asStack_200,asStack_174,(string *)aiStack_158);
  std::__cxx11::string::~string((string *)aiStack_158);
  std::__cxx11::string::~string(asStack_174);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_13c,"errors",aaStack_124);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_120,"0",aaStack_108);
  OutputXmlAttribute(param_1,asStack_200,asStack_13c,asStack_120);
  std::__cxx11::string::~string(asStack_120);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
  std::__cxx11::string::~string(asStack_13c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_104,"time",aaStack_ec);
  UnitTest::elapsed_time(param_2);
  FormatTimeInMillisAsSeconds_abi_cxx11_(CONCAT44(asStack_e8,asStack_e8));
  OutputXmlAttribute(param_1,asStack_200,asStack_104,asStack_e8);
  std::__cxx11::string::~string(asStack_e8);
  std::__cxx11::string::~string(asStack_104);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d0,"timestamp",aaStack_b8);
  UnitTest::start_timestamp(param_2);
  FormatEpochTimeInMillisAsIso8601_abi_cxx11_(CONCAT44(asStack_b4,asStack_b4));
  OutputXmlAttribute(param_1,asStack_200,asStack_d0,asStack_b4);
  std::__cxx11::string::~string(asStack_b4);
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  if (FLAGS_gtest_shuffle != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,"random_seed",aaStack_84);
    local_68 = UnitTest::random_seed(param_2);
    StreamableToString<int>(aiStack_80,&local_68);
    OutputXmlAttribute(param_1,asStack_200,asStack_9c,(string *)aiStack_80);
    std::__cxx11::string::~string((string *)aiStack_80);
    std::__cxx11::string::~string(asStack_9c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  }
  pTVar2 = (TestResult *)UnitTest::ad_hoc_test_result(param_2);
  TestPropertiesAsXmlAttributes_abi_cxx11_(aXStack_64,pTVar2);
  std::operator<<(param_1,(string *)aXStack_64);
  std::__cxx11::string::~string((string *)aXStack_64);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"name",aaStack_34);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,"AllTests",aaStack_18);
  OutputXmlAttribute(param_1,asStack_200,asStack_4c,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  std::operator<<(param_1,">\n");
  local_14 = 0;
  while (iVar3 = UnitTest::total_test_suite_count(param_2), local_14 < iVar3) {
    pTVar4 = (TestSuite *)UnitTest::GetTestSuite(param_2,local_14);
    iVar3 = TestSuite::reportable_test_count(pTVar4);
    if (0 < iVar3) {
      pTVar4 = (TestSuite *)UnitTest::GetTestSuite(param_2,local_14);
      PrintXmlTestSuite(param_1,pTVar4);
    }
    local_14 = local_14 + 1;
  }
  pTVar2 = (TestResult *)UnitTest::ad_hoc_test_result(param_2);
  iVar3 = TestResult::Failed(pTVar2);
  if (iVar3 != 0) {
    pTVar2 = (TestResult *)UnitTest::ad_hoc_test_result(param_2);
    OutputXmlTestSuiteForTestResult(param_1,pTVar2);
  }
  poVar1 = std::operator<<(param_1,"</");
  poVar1 = std::operator<<(poVar1,asStack_200);
  std::operator<<(poVar1,">\n");
  std::__cxx11::string::~string(asStack_200);
  return;
}
