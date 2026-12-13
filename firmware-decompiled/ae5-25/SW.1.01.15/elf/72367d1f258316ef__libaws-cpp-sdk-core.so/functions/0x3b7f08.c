// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x3b7f08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>&&
   std::forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>
   >(std::remove_reference<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >::type&)
    */

Deleter * std::forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                    (type *param_1)

{
  return (Deleter *)param_1;
}
