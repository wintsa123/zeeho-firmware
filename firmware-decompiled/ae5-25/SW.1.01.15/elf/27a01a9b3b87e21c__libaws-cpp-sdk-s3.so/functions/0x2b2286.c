// 功能：析构 ReaderWriterLock 对象。
// 名称：~ReaderWriterLock
// 地址：0x2b2286
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderWriterLock::~ReaderWriterLock() */

ReaderWriterLock * __thiscall
Aws::Utils::Threading::ReaderWriterLock::~ReaderWriterLock(ReaderWriterLock *this)

{
  Semaphore::~Semaphore((Semaphore *)(this + 0x60));
  Semaphore::~Semaphore((Semaphore *)(this + 0x10));
  return this;
}
