// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::Threading::ThreadTask,Aws::Utils::Threading::PooledThreadExecutor&>
// 地址：0x2fcfdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ThreadTask *
Aws::New<Aws::Utils::Threading::ThreadTask,Aws::Utils::Threading::PooledThreadExecutor&>
          (char *param_1,PooledThreadExecutor *param_2)

{
  ThreadTask *pTVar1;

  pTVar1 = New<Aws::Utils::Threading::ThreadTask,Aws::Utils::Threading::PooledThreadExecutor&>
                     (param_1,param_2);
  return pTVar1;
}
