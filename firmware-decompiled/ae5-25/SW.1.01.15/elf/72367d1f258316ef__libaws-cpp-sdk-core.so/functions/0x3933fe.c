// 功能：功能未能确认；可见对 unique_lock 的调用。
// 名称：WaitOne
// 地址：0x3933fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Semaphore::WaitOne() */

void __thiscall Aws::Utils::Threading::Semaphore::WaitOne(Semaphore *this)

{
  unique_lock<std::mutex> auStack_10 [8];

  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)(this + 8));
  if (*(int *)this == 0) {
    FUN_0039f1b4(this + 0x20,auStack_10,this);
  }
  *(int *)this = *(int *)this + -1;
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}
