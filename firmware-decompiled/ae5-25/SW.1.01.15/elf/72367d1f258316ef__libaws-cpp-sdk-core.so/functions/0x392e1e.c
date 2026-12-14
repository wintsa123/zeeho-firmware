// 功能：等待 PooledThreadExecutor 停止：加锁置停止标志、notify_all 唤醒工作线程并等待所有线程退出。
// 名称：WaitUntilStopped
// 地址：0x392e1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::PooledThreadExecutor::WaitUntilStopped() */

void __thiscall
Aws::Utils::Threading::PooledThreadExecutor::WaitUntilStopped(PooledThreadExecutor *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  lock_guard<std::mutex> alStack_20 [4];
  ThreadTask *local_1c;
  ThreadTask *local_18;
  function *local_14;
  vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  *local_10;
  vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  *local_c;

  std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0x2c));
  this[0xac] = (PooledThreadExecutor)0x1;
  std::lock_guard<std::mutex>::~lock_guard(alStack_20);
  local_c = (vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             *)(this + 0x98);
  local_24 = std::
             vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::begin(local_c);
  local_28 = std::
             vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::end(local_c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_24,(__normal_iterator *)&local_28), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
             ::operator*((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                          *)&local_24);
    local_1c = (ThreadTask *)*puVar2;
    ThreadTask::StopProcessingWork(local_1c);
    __gnu_cxx::
    __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
    ::operator++((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                  *)&local_24);
  }
  Semaphore::ReleaseAll((Semaphore *)(this + 0x48));
  local_10 = (vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
              *)(this + 0x98);
  local_2c = std::
             vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::begin(local_10);
  local_30 = std::
             vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::end(local_10);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_2c,(__normal_iterator *)&local_30), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
             ::operator*((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                          *)&local_2c);
    local_18 = (ThreadTask *)*puVar2;
    Delete<Aws::Utils::Threading::ThreadTask>(local_18);
    __gnu_cxx::
    __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
    ::operator++((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                  *)&local_2c);
  }
  std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  ::clear((vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
           *)(this + 0x98));
  while (iVar3 = std::
                 queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
                 ::size((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
                         *)(this + 4)), iVar3 != 0) {
    puVar2 = (undefined4 *)
             std::
             queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
             ::front();
    local_14 = (function *)*puVar2;
    std::
    queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
    ::pop((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
           *)(this + 4));
    if (local_14 != (function *)0x0) {
      Delete<std::function<void()>>(local_14);
    }
  }
  return;
}
