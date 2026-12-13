// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::Utils::Threading::DefaultExecutor::State>
// 地址：0x30e628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

State * std::__addressof<Aws::Utils::Threading::DefaultExecutor::State>(State *param_1)

{
  State *pSVar1;

  pSVar1 = __addressof<Aws::Utils::Threading::DefaultExecutor::State>(param_1);
  return pSVar1;
}
