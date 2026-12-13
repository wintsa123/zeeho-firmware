// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：PrintXmlTestSuite
// 地址：0xafb74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::PrintXmlTestSuite(std::ostream*, testing::TestSuite
   const&) */

void testing::internal::XmlUnitTestResultPrinter::PrintXmlTestSuite
               (ostream *param_1,TestSuite *param_2)

{
  ostream *poVar1;
  char *pcVar2;
  TestResult *pTVar3;
  int iVar4;
  TestInfo *pTVar5;
  string asStack_200 [24];
  allocator aaStack_1e8 [4];
  string asStack_1e4 [24];
  allocator aaStack_1cc [4];
  string asStack_1c8 [24];
  allocator aaStack_1b0 [4];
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
  internal aiStack_120 [24];
  int local_108;
  string asStack_104 [24];
  allocator aaStack_ec [4];
  internal aiStack_e8 [24];
  int local_d0;
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  XmlUnitTestResultPrinter aXStack_2c [24];
  int local_14;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_200,"testsuite",aaStack_1e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
  poVar1 = std::operator<<(param_1,"  <");
  std::operator<<(poVar1,asStack_200);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1e4,"name",aaStack_1cc);
  pcVar2 = (char *)TestSuite::name();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1c8,pcVar2,aaStack_1b0);
  OutputXmlAttribute(param_1,asStack_200,asStack_1e4,asStack_1c8);
  std::__cxx11::string::~string(asStack_1c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
  std::__cxx11::string::~string(asStack_1e4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1cc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1ac,"tests",aaStack_194);
  local_178 = TestSuite::reportable_test_count(param_2);
  StreamableToString<int>(aiStack_190,&local_178);
  OutputXmlAttribute(param_1,asStack_200,asStack_1ac,(string *)aiStack_190);
  std::__cxx11::string::~string((string *)aiStack_190);
  std::__cxx11::string::~string(asStack_1ac);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_194);
  if (FLAGS_gtest_list_tests != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_174,"failures",aaStack_15c);
    local_140 = TestSuite::failed_test_count(param_2);
    StreamableToString<int>(aiStack_158,&local_140);
    OutputXmlAttribute(param_1,asStack_200,asStack_174,(string *)aiStack_158);
    std::__cxx11::string::~string((string *)aiStack_158);
    std::__cxx11::string::~string(asStack_174);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_13c,"disabled",aaStack_124);
    local_108 = TestSuite::reportable_disabled_test_count(param_2);
    StreamableToString<int>(aiStack_120,&local_108);
    OutputXmlAttribute(param_1,asStack_200,asStack_13c,(string *)aiStack_120);
    std::__cxx11::string::~string((string *)aiStack_120);
    std::__cxx11::string::~string(asStack_13c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_104,"skipped",aaStack_ec);
    local_d0 = TestSuite::skipped_test_count(param_2);
    StreamableToString<int>(aiStack_e8,&local_d0);
    OutputXmlAttribute(param_1,asStack_200,asStack_104,(string *)aiStack_e8);
    std::__cxx11::string::~string((string *)aiStack_e8);
    std::__cxx11::string::~string(asStack_104);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"errors",aaStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"0",aaStack_98);
    OutputXmlAttribute(param_1,asStack_200,asStack_cc,asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"time",aaStack_7c);
    TestSuite::elapsed_time(param_2);
    FormatTimeInMillisAsSeconds_abi_cxx11_(CONCAT44(asStack_78,asStack_78));
    OutputXmlAttribute(param_1,asStack_200,asStack_94,asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"timestamp",aaStack_48);
    TestSuite::start_timestamp(param_2);
    FormatEpochTimeInMillisAsIso8601_abi_cxx11_(CONCAT44(asStack_44,asStack_44));
    OutputXmlAttribute(param_1,asStack_200,asStack_60,asStack_44);
    std::__cxx11::string::~string(asStack_44);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    pTVar3 = (TestResult *)TestSuite::ad_hoc_test_result(param_2);
    TestPropertiesAsXmlAttributes_abi_cxx11_(aXStack_2c,pTVar3);
    std::operator<<(param_1,(string *)aXStack_2c);
    std::__cxx11::string::~string((string *)aXStack_2c);
  }
  std::operator<<(param_1,">\n");
  local_14 = 0;
  while (iVar4 = TestSuite::total_test_count(param_2), local_14 < iVar4) {
    pTVar5 = (TestInfo *)TestSuite::GetTestInfo(param_2,local_14);
    iVar4 = TestInfo::is_reportable(pTVar5);
    if (iVar4 != 0) {
      pcVar2 = (char *)TestSuite::name();
      pTVar5 = (TestInfo *)TestSuite::GetTestInfo(param_2,local_14);
      OutputXmlTestInfo(param_1,pcVar2,pTVar5);
    }
    local_14 = local_14 + 1;
  }
  poVar1 = std::operator<<(param_1,"  </");
  poVar1 = std::operator<<(poVar1,asStack_200);
  std::operator<<(poVar1,">\n");
  std::__cxx11::string::~string(asStack_200);
  return;
}
