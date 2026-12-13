// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3d0836
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<smithy::components::tracing::NoopMeterProvider>& std::__get_helper<1u,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>(std::_Tuple_impl<1u,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
                    (_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)
           _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>::_M_head
                     (param_1);
  return pDVar1;
}
