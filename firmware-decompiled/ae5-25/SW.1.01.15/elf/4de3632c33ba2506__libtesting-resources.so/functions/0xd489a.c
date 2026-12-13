// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<testing::Environment**>
// 地址：0xd489a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::__niter_wrap<testing::Environment**>(testing::Environment** const&,
   testing::Environment**) */

Environment **
std::__niter_wrap<testing::Environment**>(Environment ***param_1,Environment **param_2)

{
  return param_2;
}
