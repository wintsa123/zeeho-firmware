// 功能：析构 ReaderLockGuard 对象。
// 名称：~ReaderLockGuard
// 地址：0x3491c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderLockGuard::~ReaderLockGuard() */

ReaderLockGuard * __thiscall
Aws::Utils::Threading::ReaderLockGuard::~ReaderLockGuard(ReaderLockGuard *this)

{
  if (this[4] == (ReaderLockGuard)0x0) {
    ReaderWriterLock::UnlockReader(*(ReaderWriterLock **)this);
  }
  else {
    ReaderWriterLock::UnlockWriter(*(ReaderWriterLock **)this);
  }
  return this;
}
