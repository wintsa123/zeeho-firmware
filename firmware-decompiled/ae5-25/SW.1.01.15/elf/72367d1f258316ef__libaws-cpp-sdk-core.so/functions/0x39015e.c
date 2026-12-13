// 功能：功能未能确认；可见对 lock_guard、std::condition_variable::notify_one 的调用。
// 名称：Flush
// 地址：0x39015e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::Flush() */

void __thiscall Aws::Utils::Logging::DefaultLogSystem::Flush(DefaultLogSystem *this)

{
  lock_guard<std::mutex> alStack_c [4];

  std::lock_guard<std::mutex>::lock_guard(alStack_c,(mutex *)(this + 8));
  std::condition_variable::notify_one();
  std::lock_guard<std::mutex>::~lock_guard(alStack_c);
  return;
}
