// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<testing::TestInfo**>
// 地址：0xd4782
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::__niter_wrap<testing::TestInfo**>(testing::TestInfo** const&,
   testing::TestInfo**) */

TestInfo ** std::__niter_wrap<testing::TestInfo**>(TestInfo ***param_1,TestInfo **param_2)

{
  return param_2;
}
