// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
// 地址：0x3c272c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::Histogram*,
   Aws::Deleter<smithy::components::tracing::Histogram>
   >::tuple<smithy::components::tracing::Histogram*&,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>,
   true>(smithy::components::tracing::Histogram*&,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>&&) */

tuple<smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
* __thiscall
std::
tuple<smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
::
tuple<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
          (tuple<smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
           *this,Histogram **param_1,Deleter *param_2)

{
  Histogram **ppHVar1;
  Deleter *pDVar2;

  ppHVar1 = forward<smithy::components::tracing::Histogram*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>((type *)param_2);
  _Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::
  _Tuple_impl<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
            ((_Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
              *)this,ppHVar1,pDVar2);
  return this;
}
