// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
// 地址：0x3ca1b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::UpDownCounter*,
   Aws::Deleter<smithy::components::tracing::UpDownCounter>
   >::_Tuple_impl<smithy::components::tracing::UpDownCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,
   void>(smithy::components::tracing::UpDownCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>&&) */

_Tuple_impl<0u,smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
::
_Tuple_impl<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
          (_Tuple_impl<0u,smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
           *this,UpDownCounter **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  UpDownCounter **ppUVar2;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>>::
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>> *)this,pDVar1
            );
  ppUVar2 = forward<smithy::components::tracing::UpDownCounter*&>((type *)param_1);
  _Head_base<0u,smithy::components::tracing::UpDownCounter*,false>::
  _Head_base<smithy::components::tracing::UpDownCounter*&>
            ((_Head_base<0u,smithy::components::tracing::UpDownCounter*,false> *)this,ppUVar2);
  return this;
}
