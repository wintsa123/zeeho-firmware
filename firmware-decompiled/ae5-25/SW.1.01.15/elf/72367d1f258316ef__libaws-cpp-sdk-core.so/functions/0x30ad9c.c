// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::Utils::Threading::ThreadTask**>
// 地址：0x30ad9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThreadTask ** std::__niter_base<Aws::Utils::Threading::ThreadTask**>(ThreadTask **param_1)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __niter_base<Aws::Utils::Threading::ThreadTask**>(param_1);
  return ppTVar1;
}
