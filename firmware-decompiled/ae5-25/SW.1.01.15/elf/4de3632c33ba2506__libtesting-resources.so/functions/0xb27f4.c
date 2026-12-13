// 功能：功能未能确认；可见对 TestResult::total_part_count、TestResult::GetTestPartResult 的调用。
// 名称：OutputJsonTestResult
// 地址：0xb27f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::OutputJsonTestResult(std::ostream*,
   testing::TestResult const&) */

void testing::internal::JsonUnitTestResultPrinter::OutputJsonTestResult
               (ostream *param_1,TestResult *param_2)

{
  int iVar1;
  ostream *poVar2;
  char *pcVar3;
  JsonUnitTestResultPrinter aJStack_ac [24];
  internal aiStack_94 [24];
  string asStack_7c [24];
  string asStack_64 [24];
  string asStack_4c [24];
  string asStack_34 [24];
  TestPartResult *local_1c;
  int local_18;
  int local_14;

  FUN_000b11b8(asStack_7c,10);
  local_14 = 0;
  local_18 = 0;
  while (iVar1 = TestResult::total_part_count(param_2), local_18 < iVar1) {
    local_1c = (TestPartResult *)TestResult::GetTestPartResult(param_2,local_18);
    iVar1 = TestPartResult::failed(local_1c);
    if (iVar1 != 0) {
      std::operator<<(param_1,",\n");
      local_14 = local_14 + 1;
      if (local_14 == 1) {
        poVar2 = std::operator<<(param_1,asStack_7c);
        poVar2 = std::operator<<(poVar2,"\"");
        poVar2 = std::operator<<(poVar2,"failures");
        std::operator<<(poVar2,"\": [\n");
      }
      pcVar3 = (char *)TestPartResult::file_name();
      iVar1 = TestPartResult::line_number(local_1c);
      FormatCompilerIndependentFileLocation_abi_cxx11_(aiStack_94,pcVar3,iVar1);
      std::operator+(asStack_4c,(char *)aiStack_94);
      TestPartResult::message();
      std::operator+(asStack_64,(char *)asStack_4c);
      EscapeJson(aJStack_ac,asStack_64);
      std::__cxx11::string::~string(asStack_64);
      std::__cxx11::string::~string(asStack_4c);
      poVar2 = std::operator<<(param_1,asStack_7c);
      poVar2 = std::operator<<(poVar2,"  {\n");
      poVar2 = std::operator<<(poVar2,asStack_7c);
      poVar2 = std::operator<<(poVar2,"    \"failure\": \"");
      poVar2 = std::operator<<(poVar2,(string *)aJStack_ac);
      poVar2 = std::operator<<(poVar2,"\",\n");
      poVar2 = std::operator<<(poVar2,asStack_7c);
      poVar2 = std::operator<<(poVar2,"    \"type\": \"\"\n");
      poVar2 = std::operator<<(poVar2,asStack_7c);
      std::operator<<(poVar2,"  }");
      std::__cxx11::string::~string((string *)aJStack_ac);
      std::__cxx11::string::~string((string *)aiStack_94);
    }
    local_18 = local_18 + 1;
  }
  if (0 < local_14) {
    poVar2 = std::operator<<(param_1,"\n");
    poVar2 = std::operator<<(poVar2,asStack_7c);
    std::operator<<(poVar2,"]");
  }
  poVar2 = std::operator<<(param_1,"\n");
  FUN_000b11b8(asStack_34,8);
  poVar2 = std::operator<<(poVar2,asStack_34);
  std::operator<<(poVar2,"}");
  std::__cxx11::string::~string(asStack_34);
  std::__cxx11::string::~string(asStack_7c);
  return;
}
