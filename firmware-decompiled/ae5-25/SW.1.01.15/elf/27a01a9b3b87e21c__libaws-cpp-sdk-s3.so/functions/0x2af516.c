// 功能：构造 ReaderLockGuard 对象。
// 名称：ReaderLockGuard
// 地址：0x2af516
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderLockGuard::ReaderLockGuard(Aws::Utils::Threading::ReaderWriterLock&)
    */

ReaderLockGuard * __thiscall
Aws::Utils::Threading::ReaderLockGuard::ReaderLockGuard
          (ReaderLockGuard *this,ReaderWriterLock *param_1)

{
  *(ReaderWriterLock **)this = param_1;
  this[4] = (ReaderLockGuard)0x0;
  Aws::Utils::Threading::ReaderWriterLock::LockReader();
  return this;
}
