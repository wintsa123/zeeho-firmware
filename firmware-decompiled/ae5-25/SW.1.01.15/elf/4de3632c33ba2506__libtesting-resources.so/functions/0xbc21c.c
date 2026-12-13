// 功能：功能未能确认；可见对 IsTrue、GTestLog::GTestLog 的调用。
// 名称：CloseConnection
// 地址：0xbc21c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::SocketWriter::CloseConnection() */

void __thiscall
testing::internal::StreamingListener::SocketWriter::CloseConnection(SocketWriter *this)

{
  int iVar1;
  ostream *poVar2;
  GTestLog aGStack_c [4];

  iVar1 = IsTrue(*(int *)(this + 4) != -1);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_c,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                       ,0x44f);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition sockfd_ != -1 failed. ");
    std::operator<<(poVar2,"CloseConnection() can be called only when there is a connection.");
    GTestLog::~GTestLog(aGStack_c);
  }
  close(*(int *)(this + 4));
  *(undefined4 *)(this + 4) = 0xffffffff;
  return;
}
