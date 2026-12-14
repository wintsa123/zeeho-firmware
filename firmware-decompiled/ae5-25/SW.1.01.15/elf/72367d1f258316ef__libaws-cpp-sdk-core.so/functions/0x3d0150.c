// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::MeterProvider*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::MeterProvider>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
// 地址：0x3d0150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::MeterProvider* const& std::__get_helper<0u,
   smithy::components::tracing::MeterProvider*,
   Aws::Deleter<smithy::components::tracing::MeterProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::MeterProvider*,
   Aws::Deleter<smithy::components::tracing::MeterProvider> > const&) */

MeterProvider **
std::
__get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
          (_Tuple_impl *param_1)

{
  MeterProvider **ppMVar1;

  ppMVar1 = (MeterProvider **)
            _Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
            ::_M_head(param_1);
  return ppMVar1;
}
