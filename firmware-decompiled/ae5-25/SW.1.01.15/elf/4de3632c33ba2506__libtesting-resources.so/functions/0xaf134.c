// 功能：输出单个测试的 testcase XML 节点，包含名称、状态、耗时、失败摘要与属性。
// 名称：OutputXmlTestInfo
// 地址：0xaf134
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::OutputXmlTestInfo(std::ostream*, char const*,
   testing::TestInfo const&) */

void testing::internal::XmlUnitTestResultPrinter::OutputXmlTestInfo
               (ostream *param_1,char *param_2,TestInfo *param_3)

{
  int iVar1;
  char *pcVar2;
  string asStack_258 [24];
  allocator aaStack_240 [4];
  string asStack_23c [24];
  allocator aaStack_224 [4];
  string asStack_220 [24];
  allocator aaStack_208 [4];
  string asStack_204 [24];
  allocator aaStack_1ec [4];
  string asStack_1e8 [24];
  allocator aaStack_1d0 [4];
  string asStack_1cc [24];
  allocator aaStack_1b4 [4];
  string asStack_1b0 [24];
  allocator aaStack_198 [4];
  string asStack_194 [24];
  allocator aaStack_17c [4];
  string asStack_178 [24];
  allocator aaStack_160 [4];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  internal aiStack_140 [24];
  int local_128;
  string asStack_124 [24];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  TestResult *local_14;

  local_14 = (TestResult *)TestInfo::result(param_3);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_258,"testcase",aaStack_240);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  iVar1 = TestInfo::is_in_another_shard(param_3);
  if (iVar1 == 0) {
    std::operator<<(param_1,"    <testcase");
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_23c,"name",aaStack_224);
    pcVar2 = (char *)TestInfo::name();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_220,pcVar2,aaStack_208);
    OutputXmlAttribute(param_1,asStack_258,asStack_23c,asStack_220);
    std::__cxx11::string::~string(asStack_220);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_208);
    std::__cxx11::string::~string(asStack_23c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_224);
    iVar1 = TestInfo::value_param(param_3);
    if (iVar1 != 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_204,"value_param",aaStack_1ec);
      pcVar2 = (char *)TestInfo::value_param(param_3);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1e8,pcVar2,aaStack_1d0);
      OutputXmlAttribute(param_1,asStack_258,asStack_204,asStack_1e8);
      std::__cxx11::string::~string(asStack_1e8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
      std::__cxx11::string::~string(asStack_204);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1ec);
    }
    iVar1 = TestInfo::type_param(param_3);
    if (iVar1 != 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1cc,"type_param",aaStack_1b4);
      pcVar2 = (char *)TestInfo::type_param(param_3);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1b0,pcVar2,aaStack_198);
      OutputXmlAttribute(param_1,asStack_258,asStack_1cc,asStack_1b0);
      std::__cxx11::string::~string(asStack_1b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
      std::__cxx11::string::~string(asStack_1cc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1b4);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_194,"file",aaStack_17c);
    pcVar2 = (char *)TestInfo::file();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_178,pcVar2,aaStack_160);
    OutputXmlAttribute(param_1,asStack_258,asStack_194,asStack_178);
    std::__cxx11::string::~string(asStack_178);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
    std::__cxx11::string::~string(asStack_194);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_17c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_15c,"line",aaStack_144);
    local_128 = TestInfo::line(param_3);
    StreamableToString<int>(aiStack_140,&local_128);
    OutputXmlAttribute(param_1,asStack_258,asStack_15c,(string *)aiStack_140);
    std::__cxx11::string::~string((string *)aiStack_140);
    std::__cxx11::string::~string(asStack_15c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
    if (FLAGS_gtest_list_tests == '\0') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_124,"status",aaStack_10c);
      iVar1 = TestInfo::should_run(param_3);
      if (iVar1 == 0) {
        pcVar2 = "notrun";
      }
      else {
        pcVar2 = "run";
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_108,pcVar2,aaStack_f0);
      OutputXmlAttribute(param_1,asStack_258,asStack_124,asStack_108);
      std::__cxx11::string::~string(asStack_108);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
      std::__cxx11::string::~string(asStack_124);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_ec,"result",aaStack_d4);
      iVar1 = TestInfo::should_run(param_3);
      if (iVar1 == 0) {
        pcVar2 = "suppressed";
      }
      else {
        iVar1 = TestResult::Skipped(local_14);
        if (iVar1 == 0) {
          pcVar2 = "completed";
        }
        else {
          pcVar2 = "skipped";
        }
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_d0,pcVar2,aaStack_b8);
      OutputXmlAttribute(param_1,asStack_258,asStack_ec,asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
      std::__cxx11::string::~string(asStack_ec);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_b4,"time",aaStack_9c);
      TestResult::elapsed_time(local_14);
      FormatTimeInMillisAsSeconds_abi_cxx11_(CONCAT44(asStack_98,asStack_98));
      OutputXmlAttribute(param_1,asStack_258,asStack_b4,asStack_98);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_b4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_80,"timestamp",aaStack_68);
      TestResult::start_timestamp(local_14);
      FormatEpochTimeInMillisAsIso8601_abi_cxx11_(CONCAT44(asStack_64,asStack_64));
      OutputXmlAttribute(param_1,asStack_258,asStack_80,asStack_64);
      std::__cxx11::string::~string(asStack_64);
      std::__cxx11::string::~string(asStack_80);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_4c,"classname",aaStack_34);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_30,param_2,aaStack_18);
      OutputXmlAttribute(param_1,asStack_258,asStack_4c,asStack_30);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      std::__cxx11::string::~string(asStack_4c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
      OutputXmlTestResult(param_1,local_14);
    }
    else {
      std::operator<<(param_1," />\n");
    }
  }
  std::__cxx11::string::~string(asStack_258);
  return;
}
