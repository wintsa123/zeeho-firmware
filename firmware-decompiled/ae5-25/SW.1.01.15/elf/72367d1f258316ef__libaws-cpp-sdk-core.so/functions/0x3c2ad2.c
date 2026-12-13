// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3c2ad2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<smithy::components::tracing::NoopMeterProvider>&&
   std::forward<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>
   >(std::remove_reference<Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >::type&) */

Deleter * std::forward<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>(type *param_1)

{
  return (Deleter *)param_1;
}
