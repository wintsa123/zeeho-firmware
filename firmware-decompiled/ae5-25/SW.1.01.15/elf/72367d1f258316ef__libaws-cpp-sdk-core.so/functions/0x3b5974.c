// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Utils::Threading::ThreadTask,Aws::Utils::Threading::PooledThreadExecutor&>
// 地址：0x3b5974
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask* Aws::New<Aws::Utils::Threading::ThreadTask,
   Aws::Utils::Threading::PooledThreadExecutor&>(char const*,
   Aws::Utils::Threading::PooledThreadExecutor&) */

ThreadTask *
Aws::New<Aws::Utils::Threading::ThreadTask,Aws::Utils::Threading::PooledThreadExecutor&>
          (char *param_1,PooledThreadExecutor *param_2)

{
  void *pvVar1;
  PooledThreadExecutor *pPVar2;
  ThreadTask *this;

  pvVar1 = (void *)Malloc(param_1,0xc);
  pPVar2 = std::forward<Aws::Utils::Threading::PooledThreadExecutor&>((type *)param_2);
  this = operator_new(0xc,pvVar1);
  Utils::Threading::ThreadTask::ThreadTask(this,pPVar2);
  return this;
}
