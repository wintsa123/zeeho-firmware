// 功能：功能未能确认；可见对 lock_guard、size 的调用。
// 名称：HasTasks
// 地址：0x393072
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::PooledThreadExecutor::HasTasks() const */

bool __thiscall Aws::Utils::Threading::PooledThreadExecutor::HasTasks(PooledThreadExecutor *this)

{
  int iVar1;
  lock_guard<std::mutex> alStack_14 [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)(this + 0x2c));
  iVar1 = std::
          queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
          ::size((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
                  *)(this + 4));
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return iVar1 != 0;
}
