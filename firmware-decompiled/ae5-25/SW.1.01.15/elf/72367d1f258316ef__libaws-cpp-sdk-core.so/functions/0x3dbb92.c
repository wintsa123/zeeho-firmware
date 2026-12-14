// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::NoopMeterProvider*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::NoopMeterProvider>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3dbb92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopMeterProvider* const& std::__get_helper<0u,
   smithy::components::tracing::NoopMeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopMeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> > const&) */

NoopMeterProvider **
std::
__get_helper<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
          (_Tuple_impl *param_1)

{
  NoopMeterProvider **ppNVar1;

  ppNVar1 = (NoopMeterProvider **)
            _Tuple_impl<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
            ::_M_head(param_1);
  return ppNVar1;
}
