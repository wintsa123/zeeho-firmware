// 功能：功能未能确认；可见对 GTestLog::GTestLog、GTestLog::GetStream 的调用。
// 名称：Lock
// 地址：0xb99e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MutexBase::Lock() */

void __thiscall testing::internal::MutexBase::Lock(MutexBase *this)

{
  ostream *poVar1;
  pthread_t pVar2;
  GTestLog aGStack_10 [4];
  int local_c;

  local_c = pthread_mutex_lock((pthread_mutex_t *)this);
  if (local_c != 0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-port.h"
                       ,0x654);
    poVar1 = (ostream *)GTestLog::GetStream();
    poVar1 = std::operator<<(poVar1,"pthread_mutex_lock(&mutex_)");
    poVar1 = std::operator<<(poVar1,"failed with error ");
    std::ostream::operator<<(poVar1,local_c);
    GTestLog::~GTestLog(aGStack_10);
  }
  pVar2 = pthread_self();
  *(pthread_t *)(this + 0x1c) = pVar2;
  this[0x18] = (MutexBase)0x1;
  return;
}
