// 功能：将 ReaderLockGuard 持有的读锁升级为独占写锁：释放读计数、获取写锁并更新守卫状态。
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
