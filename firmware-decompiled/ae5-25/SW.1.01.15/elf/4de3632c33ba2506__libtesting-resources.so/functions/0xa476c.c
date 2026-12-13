// 功能：功能未能确认；可见对 testing::internal::GTestLog::GTestLog、testing::internal::GTestLog::GetStream 的调用。
// 名称：FUN_000a476c
// 地址：0xa476c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a476c(int param_1,char *param_2,int *param_3)

{
  ostream *poVar1;
  CapturedStream *this;
  GTestLog aGStack_14 [8];

  if (*param_3 != 0) {
    testing::internal::GTestLog::GTestLog
              (aGStack_14,3,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-port.cc"
               ,0x483);
    poVar1 = (ostream *)testing::internal::GTestLog::GetStream();
    poVar1 = std::operator<<(poVar1,"Only one ");
    poVar1 = std::operator<<(poVar1,param_2);
    std::operator<<(poVar1," capturer can exist at a time.");
    testing::internal::GTestLog::~GTestLog(aGStack_14);
  }
  this = operator_new(0x20);
  testing::internal::CapturedStream::CapturedStream(this,param_1);
  *param_3 = (int)this;
  return;
}
