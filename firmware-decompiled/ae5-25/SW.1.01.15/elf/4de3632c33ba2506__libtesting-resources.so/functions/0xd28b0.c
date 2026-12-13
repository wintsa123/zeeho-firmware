// 功能：原样返回传入的 param_1。
// 名称：__niter_base<testing::Environment**>
// 地址：0xd28b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::__niter_base<testing::Environment**>(testing::Environment**) */

Environment ** std::__niter_base<testing::Environment**>(Environment **param_1)

{
  return param_1;
}
