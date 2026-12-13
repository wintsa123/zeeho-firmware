// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x3b813c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<smithy::components::tracing::NoopHistogram>&&
   std::forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>
   >(std::remove_reference<Aws::Deleter<smithy::components::tracing::NoopHistogram> >::type&) */

Deleter * std::forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>(type *param_1)

{
  return (Deleter *)param_1;
}
