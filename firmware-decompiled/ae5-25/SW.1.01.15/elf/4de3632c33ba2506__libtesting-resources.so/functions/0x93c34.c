// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<testing::TestInfo**>
// 地址：0x93c34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestInfo ** std::__niter_wrap<testing::TestInfo**>(TestInfo ***param_1,TestInfo **param_2)

{
  TestInfo **ppTVar1;

  ppTVar1 = __niter_wrap<testing::TestInfo**>(param_1,param_2);
  return ppTVar1;
}
