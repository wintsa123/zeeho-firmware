// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
// 地址：0x3ca264
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::MonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter>
   >::_Tuple_impl<smithy::components::tracing::MonotonicCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,
   void>(smithy::components::tracing::MonotonicCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>&&) */

_Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::
_Tuple_impl<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
          (_Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
           *this,MonotonicCounter **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  MonotonicCounter **ppMVar2;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>((type *)param_2)
  ;
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>::
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>> *)this,
             pDVar1);
  ppMVar2 = forward<smithy::components::tracing::MonotonicCounter*&>((type *)param_1);
  _Head_base<0u,smithy::components::tracing::MonotonicCounter*,false>::
  _Head_base<smithy::components::tracing::MonotonicCounter*&>
            ((_Head_base<0u,smithy::components::tracing::MonotonicCounter*,false> *)this,ppMVar2);
  return this;
}
