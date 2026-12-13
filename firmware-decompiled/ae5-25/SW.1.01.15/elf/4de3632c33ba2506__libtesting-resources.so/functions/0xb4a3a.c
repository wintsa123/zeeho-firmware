// 功能：功能未能确认；可见对 UnitTestOptions::GetOutputFormat_abi_cxx11_、listeners 的调用。
// 名称：ConfigureXmlOutput
// 地址：0xb4a3a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::ConfigureXmlOutput() */

void __thiscall testing::internal::UnitTestImpl::ConfigureXmlOutput(UnitTestImpl *this)

{
  bool bVar1;
  TestEventListeners *pTVar2;
  char *pcVar3;
  XmlUnitTestResultPrinter *this_00;
  JsonUnitTestResultPrinter *this_01;
  ostream *poVar4;
  UnitTestOptions aUStack_68 [24];
  UnitTestOptions aUStack_50 [24];
  UnitTestOptions aUStack_38 [24];
  GTestLog aGStack_20 [4];
  string *local_1c;

  UnitTestOptions::GetOutputFormat_abi_cxx11_(aUStack_68);
  local_1c = (string *)aUStack_68;
  bVar1 = std::operator==(local_1c,"xml");
  if (bVar1) {
    pTVar2 = (TestEventListeners *)listeners(this);
    UnitTestOptions::GetAbsolutePathToOutputFile_abi_cxx11_(aUStack_50);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    this_00 = operator_new(0x1c);
    XmlUnitTestResultPrinter::XmlUnitTestResultPrinter(this_00,pcVar3);
    TestEventListeners::SetDefaultXmlGenerator(pTVar2,(TestEventListener *)this_00);
    std::__cxx11::string::~string((string *)aUStack_50);
  }
  else {
    bVar1 = std::operator==(local_1c,"json");
    if (bVar1) {
      pTVar2 = (TestEventListeners *)listeners(this);
      UnitTestOptions::GetAbsolutePathToOutputFile_abi_cxx11_(aUStack_38);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      this_01 = operator_new(0x1c);
      JsonUnitTestResultPrinter::JsonUnitTestResultPrinter(this_01,pcVar3);
      TestEventListeners::SetDefaultXmlGenerator(pTVar2,(TestEventListener *)this_01);
      std::__cxx11::string::~string((string *)aUStack_38);
    }
    else {
      bVar1 = std::operator!=(local_1c,"");
      if (bVar1) {
        GTestLog::GTestLog(aGStack_20,1,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                           ,0x15db);
        poVar4 = (ostream *)GTestLog::GetStream();
        poVar4 = std::operator<<(poVar4,"WARNING: unrecognized output format \"");
        poVar4 = std::operator<<(poVar4,local_1c);
        std::operator<<(poVar4,"\" ignored.");
        GTestLog::~GTestLog(aGStack_20);
      }
    }
  }
  std::__cxx11::string::~string((string *)aUStack_68);
  return;
}
