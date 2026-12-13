// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<testing::TestSuite**>
// 地址：0xd1544
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::__niter_wrap<testing::TestSuite**>(testing::TestSuite** const&,
   testing::TestSuite**) */

TestSuite ** std::__niter_wrap<testing::TestSuite**>(TestSuite ***param_1,TestSuite **param_2)

{
  return param_2;
}
