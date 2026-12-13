// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::MeterProvider>,void>
// 地址：0x3c9f26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::MeterProvider*,
   Aws::Deleter<smithy::components::tracing::MeterProvider>
   >::_Tuple_impl<smithy::components::tracing::MeterProvider*&,
   Aws::Deleter<smithy::components::tracing::MeterProvider>,
   void>(smithy::components::tracing::MeterProvider*&,
   Aws::Deleter<smithy::components::tracing::MeterProvider>&&) */

_Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::
_Tuple_impl<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::MeterProvider>,void>
          (_Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
           *this,MeterProvider **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  MeterProvider **ppMVar2;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::MeterProvider>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>>::
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::MeterProvider>>
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>> *)this,pDVar1
            );
  ppMVar2 = forward<smithy::components::tracing::MeterProvider*&>((type *)param_1);
  _Head_base<0u,smithy::components::tracing::MeterProvider*,false>::
  _Head_base<smithy::components::tracing::MeterProvider*&>
            ((_Head_base<0u,smithy::components::tracing::MeterProvider*,false> *)this,ppMVar2);
  return this;
}
