// 功能：析构 PooledThreadExecutor 对象。
// 名称：~PooledThreadExecutor
// 地址：0x392da8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::PooledThreadExecutor::~PooledThreadExecutor() */

PooledThreadExecutor * __thiscall
Aws::Utils::Threading::PooledThreadExecutor::~PooledThreadExecutor(PooledThreadExecutor *this)

{
  *(undefined ***)this = &PTR__PooledThreadExecutor_0065ea30;
  WaitUntilStopped(this);
  std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  ::~vector((vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             *)(this + 0x98));
  Semaphore::~Semaphore((Semaphore *)(this + 0x48));
  std::
  queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
  ::~queue((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
            *)(this + 4));
  Executor::~Executor((Executor *)this);
  return this;
}
