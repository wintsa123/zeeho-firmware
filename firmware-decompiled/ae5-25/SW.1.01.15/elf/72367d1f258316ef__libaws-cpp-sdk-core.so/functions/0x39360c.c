// 功能：功能未能确认；可见对 std::atomic::operator_cast_to_bool、PooledThreadExecutor::HasTasks 的调用。
// 名称：MainTaskRunner
// 地址：0x39360c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask::MainTaskRunner() */

void __thiscall Aws::Utils::Threading::ThreadTask::MainTaskRunner(ThreadTask *this)

{
  bool bVar1;
  int iVar2;
  function<void()> *this_00;

  while (bVar1 = std::atomic::operator_cast_to_bool((atomic *)this), bVar1) {
    while( true ) {
      bVar1 = std::atomic::operator_cast_to_bool((atomic *)this);
      if ((bVar1) &&
         (iVar2 = PooledThreadExecutor::HasTasks(*(PooledThreadExecutor **)(this + 4)), iVar2 != 0))
      {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      this_00 = (function<void()> *)
                PooledThreadExecutor::PopTask(*(PooledThreadExecutor **)(this + 4));
      if (this_00 != (function<void()> *)0x0) {
        std::function<void()>::operator()(this_00);
        Delete<std::function<void()>>((function *)this_00);
      }
    }
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)this);
    if (bVar1) {
      Semaphore::WaitOne((Semaphore *)(*(int *)(this + 4) + 0x48));
    }
  }
  return;
}
