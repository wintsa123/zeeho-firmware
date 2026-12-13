// 功能：功能未能确认；可见对 lock_guard、std::condition_variable::notify_all 的调用。
// 名称：ReleaseAll
// 地址：0x39353e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Semaphore::ReleaseAll() */

void __thiscall Aws::Utils::Threading::Semaphore::ReleaseAll(Semaphore *this)

{
  lock_guard<std::mutex> alStack_c [4];

  std::lock_guard<std::mutex>::lock_guard(alStack_c,(mutex *)(this + 8));
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  std::condition_variable::notify_all();
  std::lock_guard<std::mutex>::~lock_guard(alStack_c);
  return;
}
