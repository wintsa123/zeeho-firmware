// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<testing::TestSuite**>
// 地址：0x9a850
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestSuite ** std::__niter_wrap<testing::TestSuite**>(TestSuite ***param_1,TestSuite **param_2)

{
  TestSuite **ppTVar1;

  ppTVar1 = __niter_wrap<testing::TestSuite**>(param_1,param_2);
  return ppTVar1;
}
