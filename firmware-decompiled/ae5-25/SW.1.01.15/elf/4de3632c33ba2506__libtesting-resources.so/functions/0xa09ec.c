// 功能：功能未能确认；可见对 testing::Message::Message、testing::internal::posix::Read 的调用。
// 名称：FUN_000a09ec
// 地址：0xa09ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a09ec(int param_1)

{
  int *piVar1;
  ostream *poVar2;
  char acStack_154 [256];
  Message aMStack_54 [4];
  GTestLog aGStack_50 [4];
  string asStack_4c [24];
  GTestLog aGStack_34 [4];
  internal aiStack_30 [24];
  int local_18;
  int local_14;

  testing::Message::Message(aMStack_54);
  do {
    while (local_14 = testing::internal::posix::Read(param_1,acStack_154,0xff), 0 < local_14) {
      acStack_154[local_14] = '\0';
      testing::Message::operator<<(aMStack_54,acStack_154);
    }
  } while ((local_14 == -1) && (piVar1 = __errno_location(), *piVar1 == 4));
  if (local_14 == 0) {
    testing::internal::GTestLog::GTestLog
              (aGStack_50,3,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-death-test.cc"
               ,0x169);
    poVar2 = (ostream *)testing::internal::GTestLog::GetStream();
    testing::Message::GetString_abi_cxx11_();
    std::operator<<(poVar2,asStack_4c);
    std::__cxx11::string::~string(asStack_4c);
    testing::internal::GTestLog::~GTestLog(aGStack_50);
  }
  else {
    piVar1 = __errno_location();
    local_18 = *piVar1;
    testing::internal::GTestLog::GTestLog
              (aGStack_34,3,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-death-test.cc"
               ,0x16c);
    poVar2 = (ostream *)testing::internal::GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Error while reading death test internal: ");
    testing::internal::GetLastErrnoDescription_abi_cxx11_(aiStack_30);
    poVar2 = std::operator<<(poVar2,(string *)aiStack_30);
    poVar2 = std::operator<<(poVar2," [");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_18);
    std::operator<<(poVar2,"]");
    std::__cxx11::string::~string((string *)aiStack_30);
    testing::internal::GTestLog::~GTestLog(aGStack_34);
  }
  testing::Message::~Message(aMStack_54);
  return;
}
