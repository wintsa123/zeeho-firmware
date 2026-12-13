// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<testing::internal::TraceInfo*>
// 地址：0x965d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TraceInfo * std::__niter_base<testing::internal::TraceInfo*>(TraceInfo *param_1)

{
  TraceInfo *pTVar1;

  pTVar1 = __niter_base<testing::internal::TraceInfo*>(param_1);
  return pTVar1;
}
