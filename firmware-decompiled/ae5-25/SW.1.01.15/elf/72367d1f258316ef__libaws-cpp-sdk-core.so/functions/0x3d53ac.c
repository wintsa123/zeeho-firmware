// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::MonotonicCounter*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::MonotonicCounter>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
// 地址：0x3d53ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::MonotonicCounter* const& std::__get_helper<0u,
   smithy::components::tracing::MonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter> >(std::_Tuple_impl<0u,
   smithy::components::tracing::MonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter> > const&) */

MonotonicCounter **
std::
__get_helper<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
          (_Tuple_impl *param_1)

{
  MonotonicCounter **ppMVar1;

  ppMVar1 = (MonotonicCounter **)
            _Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
            ::_M_head(param_1);
  return ppMVar1;
}
