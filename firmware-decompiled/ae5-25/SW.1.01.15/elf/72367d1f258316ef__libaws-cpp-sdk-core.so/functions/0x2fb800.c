// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Threading::PooledThreadExecutor&>
// 地址：0x2fb800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PooledThreadExecutor * std::forward<Aws::Utils::Threading::PooledThreadExecutor&>(type *param_1)

{
  PooledThreadExecutor *pPVar1;

  pPVar1 = forward<Aws::Utils::Threading::PooledThreadExecutor&>(param_1);
  return pPVar1;
}
