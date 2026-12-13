// 功能：功能未能确认；可见对 Message::Message、GTestLog::GTestLog 的调用。
// 名称：ReportInvalidTestSuiteType
// 地址：0xab790
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ReportInvalidTestSuiteType(char const*, testing::internal::CodeLocation) */

void testing::internal::ReportInvalidTestSuiteType(char *param_1,int param_2)

{
  Message *pMVar1;
  ostream *poVar2;
  char *pcVar3;
  char *local_4c;
  Message aMStack_48 [4];
  GTestLog aGStack_44 [4];
  internal aiStack_40 [24];
  string asStack_28 [28];

  local_4c = param_1;
  Message::Message(aMStack_48);
  pMVar1 = Message::operator<<(aMStack_48,"Attempted redefinition of test suite ");
  pMVar1 = Message::operator<<(pMVar1,&local_4c);
  pMVar1 = Message::operator<<(pMVar1,".\n");
  pMVar1 = Message::operator<<(pMVar1,
                               "All tests in the same test suite must use the same test fixture\n");
  pMVar1 = Message::operator<<(pMVar1,"class.  However, in test suite ");
  pMVar1 = Message::operator<<(pMVar1,&local_4c);
  pMVar1 = Message::operator<<(pMVar1,", you tried\n");
  pMVar1 = Message::operator<<(pMVar1,
                               "to define a test using a fixture class different from the one\n");
  pMVar1 = Message::operator<<(pMVar1,
                               "used earlier. This can happen if the two fixture classes are\n");
  pMVar1 = Message::operator<<(pMVar1,
                               "from different namespaces and have the same name. You should\n");
  pMVar1 = Message::operator<<(pMVar1,
                               "probably rename one of the classes to put the tests into different\n"
                              );
  Message::operator<<(pMVar1,"test suites.");
  GTestLog::GTestLog(aGStack_44,2,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                     ,0xad6);
  poVar2 = (ostream *)GTestLog::GetStream();
  pcVar3 = (char *)std::__cxx11::string::c_str();
  FormatFileLocation_abi_cxx11_(aiStack_40,pcVar3,*(int *)(param_2 + 0x18));
  poVar2 = std::operator<<(poVar2,(string *)aiStack_40);
  poVar2 = std::operator<<(poVar2," ");
  Message::GetString_abi_cxx11_();
  std::operator<<(poVar2,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string((string *)aiStack_40);
  GTestLog::~GTestLog(aGStack_44);
  Message::~Message(aMStack_48);
  return;
}
