// 功能：原样返回传入的 param_1。
// 名称：__niter_base<testing::TestEventListener**>
// 地址：0xd27d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener**
   std::__niter_base<testing::TestEventListener**>(testing::TestEventListener**) */

TestEventListener ** std::__niter_base<testing::TestEventListener**>(TestEventListener **param_1)

{
  return param_1;
}
