// 功能：功能未能确认；可见对 ReaderWriterLock::UnlockReader、ReaderWriterLock::LockWriter 的调用。
// 名称：UpgradeToWriterLock
// 地址：0x3a37e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderLockGuard::UpgradeToWriterLock() */

void __thiscall Aws::Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(ReaderLockGuard *this)

{
  ReaderWriterLock::UnlockReader(*(ReaderWriterLock **)this);
  ReaderWriterLock::LockWriter(*(ReaderWriterLock **)this);
  this[4] = (ReaderLockGuard)0x1;
  return;
}
