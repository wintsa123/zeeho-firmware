// 功能：将任务加入池化执行器的共享任务队列并 notify_one 唤醒一个空闲工作线程。
// 名称：SubmitToThread
// 地址：0x392f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::PooledThreadExecutor::SubmitToThread(std::function<void ()>&&) */

bool __thiscall
Aws::Utils::Threading::PooledThreadExecutor::SubmitToThread
          (PooledThreadExecutor *this,function *param_1)

{
  bool bVar1;
  char *pcVar2;
  function *pfVar3;
  uint uVar4;
  lock_guard<std::mutex> alStack_18 [4];
  function *local_14;

  pcVar2 = DAT_00671814;
  pfVar3 = std::forward<std::function<void()>>((type *)param_1);
  local_14 = New<std::function<void()>,std::function<void()>>(pcVar2,pfVar3);
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(this + 0x2c));
  if ((this[0xac] == (PooledThreadExecutor)0x0) &&
     ((*(int *)(this + 0xa8) != 1 ||
      (uVar4 = std::
               queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
               ::size((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
                       *)(this + 4)), uVar4 < *(uint *)(this + 0xa4))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  bVar1 = !bVar1;
  if (bVar1) {
    std::
    queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
    ::push((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
            *)(this + 4),&local_14);
  }
  else {
    Delete<std::function<void()>>(local_14);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  if (bVar1) {
    Semaphore::Release((Semaphore *)(this + 0x48));
  }
  return bVar1;
}
