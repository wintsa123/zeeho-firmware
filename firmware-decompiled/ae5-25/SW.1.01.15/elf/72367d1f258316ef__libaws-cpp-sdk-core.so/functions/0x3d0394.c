// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
// 地址：0x3d0394
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::UpDownCounter>
   >::_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>
   >(Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>&&) */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>> *this,
          Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>,true>::
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>,true> *)this,
             pDVar1);
  return this;
}
