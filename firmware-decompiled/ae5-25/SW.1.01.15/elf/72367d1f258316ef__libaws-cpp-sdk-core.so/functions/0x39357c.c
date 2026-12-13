// 功能：构造 ThreadTask 对象。
// 名称：ThreadTask
// 地址：0x39357c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask::ThreadTask(Aws::Utils::Threading::PooledThreadExecutor&) */

ThreadTask * __thiscall
Aws::Utils::Threading::ThreadTask::ThreadTask(ThreadTask *this,PooledThreadExecutor *param_1)

{
  _Bind a_Stack_28 [12];
  ThreadTask *local_1c;
  undefined4 local_18;
  ThreadTask *local_14;

  std::atomic<bool>::atomic((atomic<bool> *)this,true);
  *(PooledThreadExecutor **)(this + 4) = param_1;
  local_1c = (ThreadTask *)MainTaskRunner;
  local_18 = 0;
  local_14 = this;
  std::bind<void(Aws::Utils::Threading::ThreadTask::*)(),Aws::Utils::Threading::ThreadTask*>
            ((_func_void *)a_Stack_28,&local_1c);
  std::thread::
  thread<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,,void>
            ((thread *)(this + 8),a_Stack_28);
  return this;
}
