// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,Aws::Utils::Threading::ThreadTask*>
// 地址：0x3e75ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask*& std::__get_helper<0u,
   Aws::Utils::Threading::ThreadTask*>(std::_Tuple_impl<0u, Aws::Utils::Threading::ThreadTask*>&) */

ThreadTask ** std::__get_helper<0u,Aws::Utils::Threading::ThreadTask*>(_Tuple_impl *param_1)

{
  ThreadTask **ppTVar1;

  ppTVar1 = (ThreadTask **)_Tuple_impl<0u,Aws::Utils::Threading::ThreadTask*>::_M_head(param_1);
  return ppTVar1;
}
