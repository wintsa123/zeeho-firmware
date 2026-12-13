// 功能：功能未能确认；可见对 GTestLog::GTestLog、GTestLog::GetStream 的调用。
// 名称：Unlock
// 地址：0xb9a70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MutexBase::Unlock() */

void __thiscall testing::internal::MutexBase::Unlock(MutexBase *this)

{
  ostream *poVar1;
  GTestLog aGStack_10 [4];
  int local_c;

  this[0x18] = (MutexBase)0x0;
  local_c = pthread_mutex_unlock((pthread_mutex_t *)this);
  if (local_c != 0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-port.h"
                       ,0x660);
    poVar1 = (ostream *)GTestLog::GetStream();
    poVar1 = std::operator<<(poVar1,"pthread_mutex_unlock(&mutex_)");
    poVar1 = std::operator<<(poVar1,"failed with error ");
    std::ostream::operator<<(poVar1,local_c);
    GTestLog::~GTestLog(aGStack_10);
  }
  return;
}
