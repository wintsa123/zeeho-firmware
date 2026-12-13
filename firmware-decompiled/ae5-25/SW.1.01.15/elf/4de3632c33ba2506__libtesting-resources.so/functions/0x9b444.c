// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<testing::Environment**>
// 地址：0x9b444
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Environment ** std::__niter_base<testing::Environment**>(Environment **param_1)

{
  Environment **ppEVar1;

  ppEVar1 = __niter_base<testing::Environment**>(param_1);
  return ppEVar1;
}
