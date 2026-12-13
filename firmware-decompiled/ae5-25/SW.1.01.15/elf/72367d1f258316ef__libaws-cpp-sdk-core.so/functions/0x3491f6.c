// 功能：构造 WriterLockGuard 对象。
// 名称：WriterLockGuard
// 地址：0x3491f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::WriterLockGuard::WriterLockGuard(Aws::Utils::Threading::ReaderWriterLock&)
    */

WriterLockGuard * __thiscall
Aws::Utils::Threading::WriterLockGuard::WriterLockGuard
          (WriterLockGuard *this,ReaderWriterLock *param_1)

{
  *(ReaderWriterLock **)this = param_1;
  ReaderWriterLock::LockWriter(*(ReaderWriterLock **)this);
  return this;
}
