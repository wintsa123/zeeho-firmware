// 功能：停止 DefaultLogSystem 的后台处理：置停止标志、通知条件变量并等待线程退出/队列清空。
// 名称：Stop
// 地址：0x390194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::Stop() */

void __thiscall Aws::Utils::Logging::DefaultLogSystem::Stop(DefaultLogSystem *this)

{
  lock_guard<std::mutex> alStack_c [4];

  FormattedLogSystem::Stop((FormattedLogSystem *)this);
  (**(code **)(*(int *)this + 0x18))(this);
  std::lock_guard<std::mutex>::lock_guard(alStack_c,(mutex *)(this + 8));
  this[0x5c] = (DefaultLogSystem)0x1;
  std::condition_variable::notify_one();
  std::lock_guard<std::mutex>::~lock_guard(alStack_c);
  return;
}
