// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::NoopUpDownCounter*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
// 地址：0x3d5b06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopUpDownCounter* const& std::__get_helper<0u,
   smithy::components::tracing::NoopUpDownCounter*,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopUpDownCounter*,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> > const&) */

NoopUpDownCounter **
std::
__get_helper<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
          (_Tuple_impl *param_1)

{
  NoopUpDownCounter **ppNVar1;

  ppNVar1 = (NoopUpDownCounter **)
            _Tuple_impl<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
            ::_M_head(param_1);
  return ppNVar1;
}
