// 功能：LockReader：获取读锁，使多个读线程可并发进入；写者等待/计数。
// 名称：LockReader
// 地址：0x393114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderWriterLock::LockReader() */

void __thiscall Aws::Utils::Threading::ReaderWriterLock::LockReader(ReaderWriterLock *this)

{
  int extraout_r1;

  std::__atomic_base<long_long>::operator++((__atomic_base<long_long> *)this);
  if (extraout_r1 < 0) {
    Semaphore::WaitOne((Semaphore *)(this + 0x10));
  }
  return;
}
