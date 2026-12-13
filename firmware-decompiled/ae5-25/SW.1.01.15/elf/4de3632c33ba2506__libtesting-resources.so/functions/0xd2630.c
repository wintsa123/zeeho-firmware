// 功能：原样返回传入的 param_1。
// 名称：__niter_base<testing::TestInfo**>
// 地址：0xd2630
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::__niter_base<testing::TestInfo**>(testing::TestInfo**) */

TestInfo ** std::__niter_base<testing::TestInfo**>(TestInfo **param_1)

{
  return param_1;
}
