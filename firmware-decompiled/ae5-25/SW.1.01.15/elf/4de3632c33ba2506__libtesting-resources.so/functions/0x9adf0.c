// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<testing::Environment**>
// 地址：0x9adf0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Environment **
std::__niter_wrap<testing::Environment**>(Environment ***param_1,Environment **param_2)

{
  Environment **ppEVar1;

  ppEVar1 = __niter_wrap<testing::Environment**>(param_1,param_2);
  return ppEVar1;
}
