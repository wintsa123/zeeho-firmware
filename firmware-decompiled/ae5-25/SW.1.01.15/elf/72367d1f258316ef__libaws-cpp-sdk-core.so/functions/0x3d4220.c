// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::Histogram*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::Histogram>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
// 地址：0x3d4220
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::Histogram* const& std::__get_helper<0u,
   smithy::components::tracing::Histogram*, Aws::Deleter<smithy::components::tracing::Histogram>
   >(std::_Tuple_impl<0u, smithy::components::tracing::Histogram*,
   Aws::Deleter<smithy::components::tracing::Histogram> > const&) */

Histogram **
std::
__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
          (_Tuple_impl *param_1)

{
  Histogram **ppHVar1;

  ppHVar1 = (Histogram **)
            _Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
            ::_M_head(param_1);
  return ppHVar1;
}
