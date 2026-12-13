// 功能：功能未能确认；可见对 TestResult::total_part_count、TestResult::GetTestPartResult 的调用。
// 名称：OutputXmlTestResult
// 地址：0xaf754
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::OutputXmlTestResult(std::ostream*,
   testing::TestResult const&) */

void testing::internal::XmlUnitTestResultPrinter::OutputXmlTestResult
               (ostream *param_1,TestResult *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ostream *poVar4;
  string asStack_18c [24];
  string asStack_174 [24];
  internal aiStack_15c [24];
  string asStack_144 [24];
  string asStack_12c [24];
  internal aiStack_114 [24];
  string asStack_fc [24];
  XmlUnitTestResultPrinter aXStack_e4 [24];
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  XmlUnitTestResultPrinter aXStack_84 [24];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  string asStack_38 [24];
  TestPartResult *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  while (iVar2 = TestResult::total_part_count(param_2), local_1c < iVar2) {
    local_20 = (TestPartResult *)TestResult::GetTestPartResult(param_2,local_1c);
    iVar2 = TestPartResult::failed(local_20);
    if (iVar2 == 0) {
      iVar2 = TestPartResult::skipped(local_20);
      if (iVar2 != 0) {
        local_18 = local_18 + 1;
        if ((local_18 == 1) && (local_14 == 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          std::operator<<(param_1,">\n");
        }
        pcVar3 = (char *)TestPartResult::file_name();
        iVar2 = TestPartResult::line_number(local_20);
        FormatCompilerIndependentFileLocation_abi_cxx11_(aiStack_15c,pcVar3,iVar2);
        std::operator+(asStack_9c,(char *)aiStack_15c);
        TestPartResult::summary();
        std::operator+(asStack_174,(char *)asStack_9c);
        std::__cxx11::string::~string(asStack_9c);
        poVar4 = std::operator<<(param_1,"      <skipped message=\"");
        pcVar3 = (char *)std::__cxx11::string::c_str();
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_6c,pcVar3,aaStack_54);
        EscapeXmlAttribute(aXStack_84,asStack_6c);
        poVar4 = std::operator<<(poVar4,(string *)aXStack_84);
        std::operator<<(poVar4,"\">");
        std::__cxx11::string::~string((string *)aXStack_84);
        std::__cxx11::string::~string(asStack_6c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
        std::operator+(asStack_50,(char *)aiStack_15c);
        TestPartResult::message();
        std::operator+(asStack_18c,(char *)asStack_50);
        std::__cxx11::string::~string(asStack_50);
        RemoveInvalidXmlCharacters(asStack_38);
        pcVar3 = (char *)std::__cxx11::string::c_str();
        OutputXmlCDataSection(param_1,pcVar3);
        std::__cxx11::string::~string(asStack_38);
        std::operator<<(param_1,"</skipped>\n");
        std::__cxx11::string::~string(asStack_18c);
        std::__cxx11::string::~string(asStack_174);
        std::__cxx11::string::~string((string *)aiStack_15c);
      }
    }
    else {
      local_14 = local_14 + 1;
      if ((local_14 == 1) && (local_18 == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        std::operator<<(param_1,">\n");
      }
      pcVar3 = (char *)TestPartResult::file_name();
      iVar2 = TestPartResult::line_number(local_20);
      FormatCompilerIndependentFileLocation_abi_cxx11_(aiStack_114,pcVar3,iVar2);
      std::operator+(asStack_fc,(char *)aiStack_114);
      TestPartResult::summary();
      std::operator+(asStack_12c,(char *)asStack_fc);
      std::__cxx11::string::~string(asStack_fc);
      poVar4 = std::operator<<(param_1,"      <failure message=\"");
      EscapeXmlAttribute(aXStack_e4,asStack_12c);
      poVar4 = std::operator<<(poVar4,(string *)aXStack_e4);
      std::operator<<(poVar4,"\" type=\"\">");
      std::__cxx11::string::~string((string *)aXStack_e4);
      std::operator+(asStack_cc,(char *)aiStack_114);
      TestPartResult::message();
      std::operator+(asStack_144,(char *)asStack_cc);
      std::__cxx11::string::~string(asStack_cc);
      RemoveInvalidXmlCharacters(asStack_b4);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      OutputXmlCDataSection(param_1,pcVar3);
      std::__cxx11::string::~string(asStack_b4);
      std::operator<<(param_1,"</failure>\n");
      std::__cxx11::string::~string(asStack_144);
      std::__cxx11::string::~string(asStack_12c);
      std::__cxx11::string::~string((string *)aiStack_114);
    }
    local_1c = local_1c + 1;
  }
  if (((local_14 == 0) && (local_18 == 0)) &&
     (iVar2 = TestResult::test_property_count(param_2), iVar2 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    std::operator<<(param_1," />\n");
  }
  else {
    if ((local_14 == 0) && (local_18 == 0)) {
      std::operator<<(param_1,">\n");
    }
    OutputXmlTestProperties(param_1,param_2);
    std::operator<<(param_1,"    </testcase>\n");
  }
  return;
}
