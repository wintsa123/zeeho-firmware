// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,true>
// 地址：0x3c2584
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::MonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter>
   >::tuple<smithy::components::tracing::MonotonicCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,
   true>(smithy::components::tracing::MonotonicCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>&&) */

tuple<smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
* __thiscall
std::
tuple<smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::
tuple<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,true>
          (tuple<smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
           *this,MonotonicCounter **param_1,Deleter *param_2)

{
  MonotonicCounter **ppMVar1;
  Deleter *pDVar2;

  ppMVar1 = forward<smithy::components::tracing::MonotonicCounter*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>((type *)param_2)
  ;
  _Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
  ::
  _Tuple_impl<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
            ((_Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
              *)this,ppMVar1,pDVar2);
  return this;
}
