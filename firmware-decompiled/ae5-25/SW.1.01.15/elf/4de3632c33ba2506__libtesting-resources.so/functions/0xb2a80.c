// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：PrintJsonTestSuite
// 地址：0xb2a80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::PrintJsonTestSuite(std::ostream*,
   testing::TestSuite const&) */

void testing::internal::JsonUnitTestResultPrinter::PrintJsonTestSuite
               (ostream *param_1,TestSuite *param_2)

{
  ostream *poVar1;
  char *pcVar2;
  int iVar3;
  TestResult *pTVar4;
  TestInfo *pTVar5;
  undefined8 uVar6;
  string asStack_1a4 [24];
  string asStack_18c [24];
  allocator aaStack_174 [4];
  string asStack_170 [24];
  string asStack_158 [24];
  allocator aaStack_140 [4];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  string asStack_104 [24];
  allocator aaStack_ec [4];
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  JsonUnitTestResultPrinter aJStack_48 [24];
  string asStack_30 [24];
  int local_18;
  char local_11;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_18c,"testsuite",aaStack_174);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_174);
  FUN_000b11b8(asStack_1a4,6);
  FUN_000b11b8(asStack_170,4);
  poVar1 = std::operator<<(param_1,asStack_170);
  std::operator<<(poVar1,"{\n");
  std::__cxx11::string::~string(asStack_170);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_158,"name",aaStack_140);
  pcVar2 = (char *)TestSuite::name();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_13c,pcVar2,aaStack_124);
  OutputJsonKey(param_1,asStack_18c,asStack_158,asStack_13c,asStack_1a4,true);
  std::__cxx11::string::~string(asStack_13c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
  std::__cxx11::string::~string(asStack_158);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_120,"tests",aaStack_108);
  iVar3 = TestSuite::reportable_test_count(param_2);
  OutputJsonKey(param_1,asStack_18c,asStack_120,iVar3,asStack_1a4,true);
  std::__cxx11::string::~string(asStack_120);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
  if (FLAGS_gtest_list_tests != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_104,"failures",aaStack_ec);
    iVar3 = TestSuite::failed_test_count(param_2);
    OutputJsonKey(param_1,asStack_18c,asStack_104,iVar3,asStack_1a4,true);
    std::__cxx11::string::~string(asStack_104);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e8,"disabled",aaStack_d0);
    iVar3 = TestSuite::reportable_disabled_test_count(param_2);
    OutputJsonKey(param_1,asStack_18c,asStack_e8,iVar3,asStack_1a4,true);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"errors",aaStack_b4);
    OutputJsonKey(param_1,asStack_18c,asStack_cc,0,asStack_1a4,true);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"timestamp",aaStack_98);
    uVar6 = TestSuite::start_timestamp(param_2);
    FUN_000b0f3c(asStack_94,asStack_94,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    OutputJsonKey(param_1,asStack_18c,asStack_b0,asStack_94,asStack_1a4,true);
    std::__cxx11::string::~string(asStack_94);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"time",aaStack_64);
    uVar6 = TestSuite::elapsed_time(param_2);
    FUN_000b0ec4(asStack_60,asStack_60,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    OutputJsonKey(param_1,asStack_18c,asStack_7c,asStack_60,asStack_1a4,false);
    std::__cxx11::string::~string(asStack_60);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    pTVar4 = (TestResult *)TestSuite::ad_hoc_test_result(param_2);
    TestPropertiesAsJson(aJStack_48,pTVar4,asStack_1a4);
    poVar1 = std::operator<<(param_1,(string *)aJStack_48);
    std::operator<<(poVar1,",\n");
    std::__cxx11::string::~string((string *)aJStack_48);
  }
  poVar1 = std::operator<<(param_1,asStack_1a4);
  poVar1 = std::operator<<(poVar1,"\"");
  poVar1 = std::operator<<(poVar1,asStack_18c);
  std::operator<<(poVar1,"\": [\n");
  local_11 = '\0';
  local_18 = 0;
  while (iVar3 = TestSuite::total_test_count(param_2), local_18 < iVar3) {
    pTVar5 = (TestInfo *)TestSuite::GetTestInfo(param_2,local_18);
    iVar3 = TestInfo::is_reportable(pTVar5);
    if (iVar3 != 0) {
      if (local_11 == '\0') {
        local_11 = '\x01';
      }
      else {
        std::operator<<(param_1,",\n");
      }
      pcVar2 = (char *)TestSuite::name();
      pTVar5 = (TestInfo *)TestSuite::GetTestInfo(param_2,local_18);
      OutputJsonTestInfo(param_1,pcVar2,pTVar5);
    }
    local_18 = local_18 + 1;
  }
  poVar1 = std::operator<<(param_1,"\n");
  poVar1 = std::operator<<(poVar1,asStack_1a4);
  poVar1 = std::operator<<(poVar1,"]\n");
  FUN_000b11b8(asStack_30,4);
  poVar1 = std::operator<<(poVar1,asStack_30);
  std::operator<<(poVar1,"}");
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::string::~string(asStack_1a4);
  std::__cxx11::string::~string(asStack_18c);
  return;
}
