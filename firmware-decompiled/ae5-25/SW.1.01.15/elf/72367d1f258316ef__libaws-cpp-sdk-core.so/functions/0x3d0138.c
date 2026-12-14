// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::TracerProvider*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::TracerProvider>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
// 地址：0x3d0138
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::TracerProvider* const& std::__get_helper<0u,
   smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider> > const&) */

TracerProvider **
std::
__get_helper<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
          (_Tuple_impl *param_1)

{
  TracerProvider **ppTVar1;

  ppTVar1 = (TracerProvider **)
            _Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
            ::_M_head(param_1);
  return ppTVar1;
}
