// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>>
// 地址：0x3d00c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<smithy::components::tracing::MeterProvider>& std::__get_helper<1u,
   Aws::Deleter<smithy::components::tracing::MeterProvider>>(std::_Tuple_impl<1u,
   Aws::Deleter<smithy::components::tracing::MeterProvider>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                    (_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)
           _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>>::_M_head
                     (param_1);
  return pDVar1;
}
